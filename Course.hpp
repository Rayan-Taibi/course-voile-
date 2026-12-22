#ifndef COURSE_HPP
#define COURSE_HPP

#include <vector>

using namespace std;

class Bateau;
class Categorie;
class Routeur;
class Skipper;
class Sponsor;

class Course {
    int annee;
    vector<Bateau*> bateaux;
    vector<Categorie*> categories;
    vector<Skipper*> skippers;
    vector<Routeur*> routeurs;
    vector<Sponsor*> sponsors;

public:
    // Cree une course pour une annee donnee.
    explicit Course(int annee);

    int getAnnee() const;
    bool setAnnee(int annee);
    // Retourne les listes des objets associes a la course.
    const vector<Bateau*>& getBateaux() const;
    const vector<Categorie*>& getCategories() const;
    const vector<Skipper*>& getSkippers() const;
    const vector<Routeur*>& getRouteurs() const;
    const vector<Sponsor*>& getSponsors() const;

    // Ajoute les objets participant a la course.
    void ajouterCategorie(Categorie* categorie);
    void ajouterBateau(Bateau* bateau);
    void ajouterSkipper(Skipper* skipper);
    void ajouterRouteur(Routeur* routeur);
    void ajouterSponsor(Sponsor* sponsor);

    // Calcule les classements et fournit les resultats demandes.
    vector<const Bateau*> classementAbsolu() const;
    vector<const Bateau*> classementCategorie(Categorie* categorie) const;
    const Bateau* vainqueur(Categorie* categorie) const;
    vector<const Sponsor*> sponsorsPrincipaux() const;
    void afficherClassements() const;
    void afficherVainqueurs() const;
    void afficherSponsorsPrincipaux() const;
};

#endif