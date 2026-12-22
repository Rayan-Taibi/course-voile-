#include "Bateau.hpp"
#include <algorithm>
#include <iostream>

using namespace std;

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

string Bateau::getNom() const {
    return nom;
}

double Bateau::getLongueur() const {
    return longueur;
}

double Bateau::getLargeur() const {
    return largeur;
}

bool Bateau::getMulticoque() const {
    return multicoque;
}

double Bateau::getTempsTraversee() const {
    return tempsTraversee;
}

bool Bateau::hasTempsTraversee() const {
    return tempsDisponible;
}

bool Bateau::getAbandon() const {
    return abandon;
}

Categorie* Bateau::getCategorie() const {
    return categorie;
}

Skipper* Bateau::getSkipper() const {
    return skipper;
}

const vector<Routeur*>& Bateau::getRouteurs() const {
    return routeurs;
}

const vector<Sponsor*>& Bateau::getSponsors() const {
    return sponsors;
}

void Bateau::setNom(string nom) {
    this->nom = nom;
}

bool Bateau::setLongueur(double longueur) {
    if (longueur <= 0) {
        return false;
    }
    this->longueur = longueur;
    return true;
}

bool Bateau::setLargeur(double largeur) {
    if (largeur <= 0) {
        return false;
    }
    this->largeur = largeur;
    return true;
}

void Bateau::setMulticoque(bool multicoque) {
    this->multicoque = multicoque;
}

bool Bateau::setTempsTraversee(double tempsTraversee) {
    if (tempsTraversee <= 0) {
        return false;
    }

    this->tempsTraversee = tempsTraversee;
    tempsDisponible = true;
    abandon = false;
    return true;
}

void Bateau::effacerTempsTraversee() {
    tempsTraversee = 0;
    tempsDisponible = false;
}

void Bateau::setAbandon(bool abandon) {
    this->abandon = abandon;
    if (abandon) {
        effacerTempsTraversee();
    }
}

bool Bateau::setCategorie(Categorie* categorie) {
    if (categorie == nullptr) {
        return false;
    }

    this->categorie = categorie;
    return true;
}

bool Bateau::setSkipper(Skipper* skipper) {
    if (skipper == nullptr) {
        return false;
    }

    this->skipper = skipper;
    return true;
}

bool Bateau::setRouteurs(const vector<Routeur*>& routeurs) {
    vector<Routeur*> routeursUniques;
    for (Routeur* routeur : routeurs) {
        if (routeur == nullptr ||
            find(routeursUniques.begin(), routeursUniques.end(), routeur) != routeursUniques.end()) {
            return false;
        }

        bool dejaAffecte = find(this->routeurs.begin(), this->routeurs.end(), routeur) != this->routeurs.end();
        if (!dejaAffecte && !routeur->peutRouter()) {
            return false;
        }

        routeursUniques.push_back(routeur);
    }

    for (Routeur* routeur : this->routeurs) {
        if (find(routeursUniques.begin(), routeursUniques.end(), routeur) == routeursUniques.end()) {
            routeur->decrementerNbBateaux();
        }
    }

    for (Routeur* routeur : routeursUniques) {
        if (find(this->routeurs.begin(), this->routeurs.end(), routeur) == this->routeurs.end()) {
            routeur->incrementerNbBateaux();
        }
    }

    this->routeurs = routeursUniques;
    return true;
}

void Bateau::setSponsors(const vector<Sponsor*>& sponsors) {
    this->sponsors.clear();
    for (Sponsor* sponsor : sponsors) {
        if (sponsor != nullptr &&
            find(this->sponsors.begin(), this->sponsors.end(), sponsor) == this->sponsors.end()) {
            this->sponsors.push_back(sponsor);
        }
    }
}

void Bateau::ajouterSponsor(Sponsor* sponsor) {
    if (sponsor != nullptr &&
        find(sponsors.begin(), sponsors.end(), sponsor) == sponsors.end()) {
        sponsors.push_back(sponsor);
    }
}

bool Bateau::affecterSkipper(Skipper* skipper) {
    return setSkipper(skipper);
}

void Bateau::enregistrerTemps(double temps) {
    setTempsTraversee(temps);
}

void Bateau::declarerAbandon() {
    setAbandon(true);
}

bool Bateau::affecterCategorie(Categorie* categorie) {
    return setCategorie(categorie);
}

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

bool Bateau::ajouterRouteur(Routeur* routeur) {
    if (routeur == nullptr ||
        find(routeurs.begin(), routeurs.end(), routeur) != routeurs.end()) {
        return false;
    }

    vector<Routeur*> nouveauxRouteurs = routeurs;
    nouveauxRouteurs.push_back(routeur);
    return setRouteurs(nouveauxRouteurs);
}