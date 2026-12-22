
#ifndef PERSONNE_HPP
#define PERSONNE_HPP

#include <string>
using namespace std;

class Personne {
    private:
        string nom;
        string prenom;
        string adresse;
        string telephone;

    // constructeur
    public:
    // Initialise les informations communes d'une personne.
    Personne(string n, string p, string a, string tel);

    // Retourne ou modifie les informations personnelles.
    string getNom() const;
    string getPrenom() const;
    string getAdresse() const;
    string getTelephone() const;
    void setNom(string nom);
    void setPrenom(string prenom);
    void setAdresse(string adresse);
    void setTelephone(string telephone);

    virtual ~Personne() {};
    // Affiche les informations propres a la personne.
    virtual void afficher() const = 0;

};

#endif
