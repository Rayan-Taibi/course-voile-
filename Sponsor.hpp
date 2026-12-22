#ifndef SPONSOR_HPP
#define SPONSOR_HPP

#include <string>
using namespace std;

class Sponsor {
    string nom;
    string adresse;
    string telephone;
    string nomContact;

    public:
    //constructeur
        // Initialise les informations administratives du sponsor.
        Sponsor(string n, string a, string tel, string nc);

        // Accede aux informations du sponsor.
        string getNom() const;
        string getAdresse() const;
        string getTelephone() const;
        string getNomContact() const;
        void setNom(string n);
        void setAdresse(string a);
        void setTelephone(string tel);
        void setNomContact(string nc);
        // Affiche les informations du sponsor.
        void afficher() const;
};

#endif