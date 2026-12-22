#ifndef BATEAU_HPP
#define BATEAU_HPP

#include "Routeur.hpp"
#include <string>
#include <vector>

using namespace std;

class Categorie;
class Skipper;
class Sponsor;

class Bateau {
    string nom;
    double longueur;
    double largeur;
    bool multicoque;
    double tempsTraversee;
    bool tempsDisponible;
    bool abandon;
    Categorie* categorie;
    Skipper* skipper;
    vector<Routeur*> routeurs;
    vector<Sponsor*> sponsors;

public:
    Bateau(string nom, double longueur, double largeur, bool multicoque);

    string getNom() const;
    double getLongueur() const;
    double getLargeur() const;
    bool getMulticoque() const;
    double getTempsTraversee() const;
    bool hasTempsTraversee() const;
    bool getAbandon() const;
    Categorie* getCategorie() const;
    Skipper* getSkipper() const;
    const vector<Routeur*>& getRouteurs() const;
    const vector<Sponsor*>& getSponsors() const;

    void setNom(string nom);
    bool setLongueur(double longueur);
    bool setLargeur(double largeur);
    void setMulticoque(bool multicoque);
    bool setTempsTraversee(double tempsTraversee);
    void effacerTempsTraversee();
    void setAbandon(bool abandon);
    bool setCategorie(Categorie* categorie);
    bool setSkipper(Skipper* skipper);
    bool setRouteurs(const vector<Routeur*>& routeurs);
    void setSponsors(const vector<Sponsor*>& sponsors);

    void ajouterSponsor(Sponsor* sponsor);
    bool affecterSkipper(Skipper* skipper);
    void enregistrerTemps(double temps);
    void declarerAbandon();
    bool affecterCategorie(Categorie* categorie);
    void afficher() const;
    bool ajouterRouteur(Routeur* routeur);
};

#endif