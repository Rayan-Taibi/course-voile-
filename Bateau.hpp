#ifndef BATEAU_HPP
#define BATEAU_HPP

#include "Routeur.hpp"
#include <string>
#include <vector>

using namespace std;

class Categorie;
class Skipper;
class Sponsor;

class Bateau { // attributs bateau (privés)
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
    // Cree un bateau avec ses dimensions et son type de coque.
    Bateau(string nom, double longueur, double largeur, bool multicoque);
    // Libere les affectations du bateau chez les routeurs.
    ~Bateau();
   // Getters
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
// Setters
    void setNom(string nom);
    bool setLongueur(double longueur);
    bool setLargeur(double largeur);
    bool setMulticoque(bool multicoque);
    bool setTempsTraversee(double tempsTraversee);
    void effacerTempsTraversee();
    void setAbandon(bool abandon);
    bool setCategorie(Categorie* categorie);
    bool setSkipper(Skipper* skipper);
    bool setRouteurs(const vector<Routeur*>& routeurs);
    bool setSponsors(const vector<Sponsor*>& sponsors);
// Méthodes
    // Gere les associations et les informations de course du bateau.
    void ajouterSponsor(Sponsor* sponsor);
    bool affecterSkipper(Skipper* skipper);
    void enregistrerTemps(double temps);
    void declarerAbandon();
    bool affecterCategorie(Categorie* categorie);
    void afficher() const;
    bool ajouterRouteur(Routeur* routeur);
};

#endif