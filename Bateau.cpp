#include "Bateau.hpp"
#include "Categorie.hpp"
#include <algorithm>
#include <iostream>

using namespace std;

// Initialise les caracteristiques et l'etat initial d'un bateau.
Bateau::Bateau(string nom, double longueur, double largeur, bool multicoque)
    : nom(nom),
    longueur(0),
    largeur(0),
      multicoque(multicoque),
      tempsTraversee(0),
      tempsDisponible(false),
      abandon(false),
      categorie(nullptr),
    skipper(nullptr) {
    setLongueur(longueur);
    setLargeur(largeur);
}

// Retire le bateau des listes de tous ses routeurs.
Bateau::~Bateau() {
    for (Routeur* routeur : routeurs) {
        routeur->decrementerNbBateaux(this);
    }
}

// Retourne le nom du bateau.
string Bateau::getNom() const {
    return nom;
}

// Retourne la longueur du bateau.
double Bateau::getLongueur() const {
    return longueur;
}

// Retourne la largeur du bateau.
double Bateau::getLargeur() const {
    return largeur;
}

// Indique si le bateau est un multicoque.
bool Bateau::getMulticoque() const {
    return multicoque;
}

// Retourne le temps de traversee.
double Bateau::getTempsTraversee() const {
    return tempsTraversee;
}

// Indique si le temps est disponible.
bool Bateau::hasTempsTraversee() const {
    return tempsDisponible;
}

// Indique si le bateau a abandonne.
bool Bateau::getAbandon() const {
    return abandon;
}

// Retourne la categorie du bateau.
Categorie* Bateau::getCategorie() const {
    return categorie;
}

// Retourne le skipper du bateau.
Skipper* Bateau::getSkipper() const {
    return skipper;
}

// Retourne les routeurs du bateau.
const vector<Routeur*>& Bateau::getRouteurs() const {
    return routeurs;
}

// Retourne les sponsors du bateau.
const vector<Sponsor*>& Bateau::getSponsors() const {
    return sponsors;
}

// Modifie le nom du bateau.
void Bateau::setNom(string nom) {
    this->nom = nom;
}

// Modifie la longueur si elle est positive et compatible.
bool Bateau::setLongueur(double longueur) {
    if (longueur <= 0 ||
        (categorie != nullptr && !categorie->accepte(longueur, multicoque))) {
        return false;
    }
    this->longueur = longueur;
    return true;
}

// Modifie la largeur si elle est positive.
bool Bateau::setLargeur(double largeur) {
    if (largeur <= 0) {
        return false;
    }
    this->largeur = largeur;
    return true;
}

// Modifie le type de coque si la categorie reste compatible.
bool Bateau::setMulticoque(bool multicoque) {
    if (categorie != nullptr && !categorie->accepte(longueur, multicoque)) {
        return false;
    }
    this->multicoque = multicoque;
    return true;
}

// Enregistre un temps positif et annule l'abandon.
bool Bateau::setTempsTraversee(double tempsTraversee) {
    if (tempsTraversee <= 0) {
        return false;
    }

    this->tempsTraversee = tempsTraversee;
    tempsDisponible = true;
    abandon = false;
    return true;
}

// Supprime le temps de traversee.
void Bateau::effacerTempsTraversee() {
    tempsTraversee = 0;
    tempsDisponible = false;
}

// Change l'etat d'abandon du bateau.
void Bateau::setAbandon(bool abandon) {
    this->abandon = abandon;
    if (abandon) {
        effacerTempsTraversee();
    }
}

// Affecte une categorie compatible.
bool Bateau::setCategorie(Categorie* categorie) {
    if (categorie == nullptr || !categorie->accepte(longueur, multicoque)) {
        return false;
    }

    this->categorie = categorie;
    return true;
}

// Affecte un skipper non nul.
bool Bateau::setSkipper(Skipper* skipper) {
    if (skipper == nullptr) {
        return false;
    }

    this->skipper = skipper;
    return true;
}

// Affecte de un a trois routeurs au bateau.
bool Bateau::setRouteurs(const vector<Routeur*>& routeurs) {
    if (routeurs.empty() || routeurs.size() > 3) {
        return false;
    }

    for (size_t i = 0; i < routeurs.size(); ++i) {
        if (routeurs[i] == nullptr ||
            find(routeurs.begin(), routeurs.begin() + i, routeurs[i]) != routeurs.begin() + i) {
            return false;
        }
    }

    for (Routeur* routeur : this->routeurs) {
        if (find(routeurs.begin(), routeurs.end(), routeur) == routeurs.end()) {
            routeur->decrementerNbBateaux(this);
        }
    }

    for (Routeur* routeur : routeurs) {
        if (find(this->routeurs.begin(), this->routeurs.end(), routeur) == this->routeurs.end() &&
            !routeur->incrementerNbBateaux(this)) {
            return false;
        }
    }

    this->routeurs = routeurs;
    return true;
}

// Affecte au moins un sponsor au bateau.
// Affecte au moins un sponsor au bateau.
bool Bateau::setSponsors(const vector<Sponsor*>& sponsors) {
    vector<Sponsor*> sponsorsUniques;
    for (Sponsor* sponsor : sponsors) {
        if (sponsor == nullptr) {
            return false;
        }
        if (find(sponsorsUniques.begin(), sponsorsUniques.end(), sponsor) == sponsorsUniques.end()) {
            sponsorsUniques.push_back(sponsor);
        }
    }

    if (sponsorsUniques.empty()) {
        return false;
    }

    this->sponsors = sponsorsUniques;
    return true;
}

// Ajoute un sponsor si il n'est pas deja associe.
void Bateau::ajouterSponsor(Sponsor* sponsor) {
    if (sponsor != nullptr &&
        find(sponsors.begin(), sponsors.end(), sponsor) == sponsors.end()) {
        sponsors.push_back(sponsor);
    }
}

// Affecte un skipper au bateau.
bool Bateau::affecterSkipper(Skipper* skipper) {
    return setSkipper(skipper);
}

// Enregistre le temps de traversee du bateau.
void Bateau::enregistrerTemps(double temps) {
    setTempsTraversee(temps);
}

// Declare que le bateau a abandonne.
void Bateau::declarerAbandon() {
    setAbandon(true);
}

// Affecte une categorie compatible au bateau.
bool Bateau::affecterCategorie(Categorie* categorie) {
    return setCategorie(categorie);
}

// Affiche les caracteristiques, associations et resultats du bateau.
void Bateau::afficher() const {
    cout << "Bateau : " << nom << '\n'
         << "Longueur : " << longueur << " m\n"
         << "Largeur : " << largeur << " m\n"
         << "Multicoque : " << (multicoque ? "oui" : "non") << '\n'
         << "Categorie : " << (categorie != nullptr ? "affectee" : "non affectee") << '\n'
         << "Skipper : " << (skipper != nullptr ? "affecte" : "non affecte") << '\n'
         << "Routeurs : " << routeurs.size() << '\n'
         << "Sponsors : " << sponsors.size() << '\n'
         << "Temps de traversee : ";

    if (tempsDisponible) {
        cout << tempsTraversee << '\n';
    } else {
        cout << "non renseigne\n";
    }

    cout << "Abandon : " << (abandon ? "oui" : "non") << '\n';
}

// Ajoute un routeur en respectant la limite autorisee.
bool Bateau::ajouterRouteur(Routeur* routeur) {
    if (routeur == nullptr ||
        find(routeurs.begin(), routeurs.end(), routeur) != routeurs.end()) {
        return false;
    }

    vector<Routeur*> nouveauxRouteurs = routeurs;
    nouveauxRouteurs.push_back(routeur);
    return setRouteurs(nouveauxRouteurs);
}