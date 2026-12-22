#include<string>
using namespace std;

class Categorie {
    
    string nom;
    double longueurMin;
    double longueurMax;
    bool multicoque;

    public:
    Categorie(string n, int lMin, int lMax, bool multi);
        //getters et setters
        string getNom() const;
        double getLongueurMin() const;
        double getLongueurMax() const;
        bool estMulticoque() const;
        void setNom(string n);
        void setLongueurMin(double lMin);
        void setLongueurMax(double lMax);
        void setMulticonique(bool multi);

        //méthode pour vérifier si un bateau est accepté dans la catégorie

        bool accepte(double longueur ,bool multi) const;
        void afficher() const;
};