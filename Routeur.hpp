#include "Personne.hpp"
#include <string>
using namespace std;

class Routeur : public Personne{
    string coursesPrincipales;
    int nbBateaux;



    public:
     Routeur(string n, string p, string a, string tel, string h );

     // Getters
    string GetCoursesPrincipales() const;
    int GetNbBateaux() const;
    // Setters
    void SetCoursesPrincipales(string coursesPrincipales);
    bool SetNbBateaux(int nbBateaux);
    
    // definir les méthodes pour gérer le nombre de bateaux
    bool peutRouter() const;
    void incrementerNbBateaux();
    void decrementerNbBateaux();

    void afficher() const override; 
};