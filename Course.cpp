#include "Course.hpp"
#include "Bateau.hpp"
#include "Categorie.hpp"
#include "Skipper.hpp"
#include "Sponsor.hpp"
#include <algorithm>
#include <iostream>

using namespace std;

namespace {
// Verifie que la liste ne contient ni pointeur nul ni doublon.
template <typename T>
bool listeValide(const vector<T*>& elements) {
    for (size_t i = 0; i < elements.size(); ++i) {
        if (elements[i] == nullptr ||
            find(elements.begin(), elements.begin() + i, elements[i]) != elements.begin() + i) {
            return false;
        }
    }
    return true;
}

// Ajoute un objet seulement s'il n'est pas deja dans la liste.
template <typename T>
void ajouterUnique(vector<T*>& elements, T* element) {
    if (element != nullptr && find(elements.begin(), elements.end(), element) == elements.end()) {
        elements.push_back(element);
    }
}

// Recherche un objet dans une liste.
template <typename T>
bool contient(const vector<T*>& elements, T* element) {
    return find(elements.begin(), elements.end(), element) != elements.end();
}

// Verifie les associations essentielles des bateaux de la course.
bool relationsValides(const vector<Bateau*>& bateaux,
                      const vector<Categorie*>& categories,
                      const vector<Skipper*>& skippers,
                      const vector<Routeur*>& routeurs,
                      const vector<Sponsor*>& sponsors) {
    if (!listeValide(bateaux) || !listeValide(categories) ||
        !listeValide(skippers) || !listeValide(routeurs) ||
        !listeValide(sponsors)) {
        return false;
    }

    vector<Skipper*> skippersAffectes;
    for (Bateau* bateau : bateaux) {
        Skipper* skipper = bateau->getSkipper();
        if (bateau->getCategorie() == nullptr ||
            !contient(categories, bateau->getCategorie()) ||
            !bateau->getCategorie()->accepte(bateau->getLongueur(), bateau->getMulticoque()) ||
            skipper == nullptr || !contient(skippers, skipper) ||
            contient(skippersAffectes, skipper) ||
            bateau->getRouteurs().empty() || bateau->getSponsors().empty()) {
            return false;
        }

        for (Routeur* routeur : bateau->getRouteurs()) {
            if (!contient(routeurs, routeur)) {
                return false;
            }
        }
        for (Sponsor* sponsor : bateau->getSponsors()) {
            if (!contient(sponsors, sponsor)) {
                return false;
            }
        }
        skippersAffectes.push_back(skipper);
    }

    return true;
}

// Trie les bateaux selon leur temps ou leur abandon.
vector<const Bateau*> classerBateaux(const vector<Bateau*>& bateaux, Categorie* categorie) {
    vector<const Bateau*> classement;

    for (Bateau* bateau : bateaux) {
        if (bateau == nullptr ||
            (categorie != nullptr && bateau->getCategorie() != categorie) ||
            (!bateau->hasTempsTraversee() && !bateau->getAbandon())) {
            continue;
        }
        classement.push_back(bateau);
    }

    stable_sort(classement.begin(), classement.end(), [](const Bateau* gauche, const Bateau* droite) {
        bool gaucheTermine = gauche->hasTempsTraversee() && !gauche->getAbandon();
        bool droiteTermine = droite->hasTempsTraversee() && !droite->getAbandon();

        if (gaucheTermine != droiteTermine) {
            return gaucheTermine;
        }
        if (gaucheTermine) {
            return gauche->getTempsTraversee() < droite->getTempsTraversee();
        }
        return false;
    });

    return classement;
}

// Affiche un classement avec son titre.
void afficherClassement(const vector<const Bateau*>& classement, const string& titre) {
    cout << titre << '\n';
    for (size_t i = 0; i < classement.size(); ++i) {
        const Bateau* bateau = classement[i];
        cout << i + 1 << ". " << bateau->getNom() << " - ";
        if (bateau->getAbandon()) {
            cout << "abandon";
        } else {
            cout << bateau->getTempsTraversee();
        }
        cout << '\n';
    }
}
}

// Initialise une course avec son annee.
Course::Course(int annee)
    : annee(annee) {}

// Retourne l'annee de la course.
int Course::getAnnee() const {
    return annee;
}

// Modifie l'annee si elle est positive.
bool Course::setAnnee(int annee) {
    if (annee <= 0) {
        return false;
    }
    this->annee = annee;
    return true;
}

// Retourne les bateaux de la course.
const vector<Bateau*>& Course::getBateaux() const {
    return bateaux;
}

// Retourne les categories de la course.
const vector<Categorie*>& Course::getCategories() const {
    return categories;
}

// Retourne les skippers inscrits.
const vector<Skipper*>& Course::getSkippers() const {
    return skippers;
}

// Retourne les routeurs inscrits.
const vector<Routeur*>& Course::getRouteurs() const {
    return routeurs;
}

// Retourne les sponsors de la course.
const vector<Sponsor*>& Course::getSponsors() const {
    return sponsors;
}

// Ajoute une categorie sans doublon.
void Course::ajouterCategorie(Categorie* categorie) {
    ajouterUnique(categories, categorie);
}

// Ajoute un bateau seulement si toutes les associations sont valides.
void Course::ajouterBateau(Bateau* bateau) {
    vector<Bateau*> nouveauxBateaux = bateaux;
    ajouterUnique(nouveauxBateaux, bateau);

    if (relationsValides(nouveauxBateaux, categories, skippers, routeurs, sponsors)) {
        bateaux = nouveauxBateaux;
    }
}

// Ajoute un skipper sans doublon.
void Course::ajouterSkipper(Skipper* skipper) {
    ajouterUnique(skippers, skipper);
}

// Ajoute un routeur sans doublon.
void Course::ajouterRouteur(Routeur* routeur) {
    ajouterUnique(routeurs, routeur);
}

// Ajoute un sponsor sans doublon.
void Course::ajouterSponsor(Sponsor* sponsor) {
    ajouterUnique(sponsors, sponsor);
}

// Calcule le classement absolu de tous les bateaux.
vector<const Bateau*> Course::classementAbsolu() const {
    if (!relationsValides(bateaux, categories, skippers, routeurs, sponsors)) {
        return vector<const Bateau*>();
    }
    return classerBateaux(bateaux, nullptr);
}

// Calcule le classement limite a une categorie.
vector<const Bateau*> Course::classementCategorie(Categorie* categorie) const {
    if (categorie == nullptr ||
        !relationsValides(bateaux, categories, skippers, routeurs, sponsors)) {
        return vector<const Bateau*>();
    }
    return classerBateaux(bateaux, categorie);
}

// Retourne le bateau vainqueur d'une categorie.
const Bateau* Course::vainqueur(Categorie* categorie) const {
    vector<const Bateau*> classement = classementCategorie(categorie);
    if (classement.empty() || classement.front()->getAbandon() ||
        !classement.front()->hasTempsTraversee()) {
        return nullptr;
    }
    return classement.front();
}

// Trouve les sponsors associes au plus grand nombre de bateaux.
vector<const Sponsor*> Course::sponsorsPrincipaux() const {
    vector<const Sponsor*> principaux;
    if (!relationsValides(bateaux, categories, skippers, routeurs, sponsors)) {
        return principaux;
    }
    vector<int> nombresSponsors(sponsors.size(), 0);
    int maximum = 0;

    for (size_t i = 0; i < sponsors.size(); ++i) {
        for (Bateau* bateau : bateaux) {
            if (bateau != nullptr) {
                const vector<Sponsor*>& sponsorsBateau = bateau->getSponsors();
                if (find(sponsorsBateau.begin(), sponsorsBateau.end(), sponsors[i]) != sponsorsBateau.end()) {
                    ++nombresSponsors[i];
                }
            }
        }
        maximum = max(maximum, nombresSponsors[i]);
    }

    if (maximum == 0) {
        return principaux;
    }

    for (size_t i = 0; i < sponsors.size(); ++i) {
        if (nombresSponsors[i] == maximum) {
            principaux.push_back(sponsors[i]);
        }
    }
    return principaux;
}

// Affiche le classement absolu et les classements par categorie.
void Course::afficherClassements() const {
    afficherClassement(classementAbsolu(), "Classement absolu");
    for (size_t i = 0; i < categories.size(); ++i) {
        afficherClassement(classementCategorie(categories[i]),
                           "Classement categorie " + categories[i]->getNom());
    }
}

// Affiche le vainqueur et les informations du skipper.
void Course::afficherVainqueurs() const {
    for (size_t i = 0; i < categories.size(); ++i) {
        const Bateau* bateau = vainqueur(categories[i]);
        cout << "Vainqueur categorie " << categories[i]->getNom() << ":\n";
        if (bateau == nullptr) {
            cout << "Aucun\n";
            continue;
        }

        cout << bateau->getNom() << '\n';
        const Skipper* skipper = bateau->getSkipper();
        if (skipper != nullptr) {
            cout << skipper->getNom() << ' ' << skipper->getPrenom()
                 << ", age " << skipper->getAge() << '\n'
                 << skipper->cv();
        }
    }
}

// Affiche les sponsors associes au plus grand nombre de bateaux.
void Course::afficherSponsorsPrincipaux() const {
    vector<const Sponsor*> principaux = sponsorsPrincipaux();
    if (principaux.empty()) {
        cout << "Aucun sponsor associe aux bateaux de la course.\n";
        return;
    }

    cout << "Sponsors principaux :\n";
    for (const Sponsor* sponsor : principaux) {
        cout << sponsor->getNom() << '\n';
    }
}