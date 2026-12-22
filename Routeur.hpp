#ifndef ROUTEUR_HPP
#define ROUTEUR_HPP

#include "Personne.hpp"
#include <string>
#include <vector>
using namespace std;

class Bateau;

class Routeur : public Personne{
    string coursesPrincipales;
    int nbBateaux;
    vector<Bateau*> bateaux;



    public:
     // Initialise un routeur et son historique de courses.
     Routeur(string n, string p, string a, string tel, string h);

     // Accede aux informations propres au routeur.
    string GetCoursesPrincipales() const;
    int GetNbBateaux() const;
    // Setter
    void SetCoursesPrincipales(string coursesPrincipales);
    
    // definir les méthodes pour gérer le nombre de bateaux
    bool peutRouter() const;
    bool incrementerNbBateaux(Bateau* bateau);
    bool decrementerNbBateaux(Bateau* bateau);

    // Affiche les informations du routeur.
    void afficher() const override;
};

#endif