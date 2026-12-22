#include <string>
using namespace std;

class Sponsor {
    string nom;
    string adresse;
    string telephone;
    string nomContact;

    public:
    //constructeur
        Sponsor(string n , string a, string tel, string nc);
        //getters et setters
        string getNom() const;
        string getAdresse() const;
        string getTelephone() const;
        string getNomContact() const;
        void setNom(string n);
        void setAdresse(string a);
        void setTelephone(string tel);
        void setNomContact(string nc);
        // affichage les infos du sponsor
        void afficher() const;
};