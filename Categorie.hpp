#ifndef CATEGORIE_HPP
#define CATEGORIE_HPP

#include <string>
using namespace std;

class Categorie {
    
    string nom;
    double longueurMin;
    double longueurMax;
    bool multicoque;

    public:
    // Cree une categorie avec ses limites et son type de coque.
    Categorie(string n, double lMin, double lMax, bool multi);

        // Accede aux informations de la categorie.
        string getNom() const;
        double getLongueurMin() const;
        double getLongueurMax() const;
        bool estMulticoque() const;
        void setNom(string n);
        bool setLongueurMin(double lMin);
        bool setLongueurMax(double lMax);
        void setMulticoque(bool multi);

        // Verifie si une longueur et un type de coque conviennent.
        bool accepte(double longueur, bool multi) const;
        // Affiche le nom et les limites de la categorie.
        void afficher() const;
};

#endif