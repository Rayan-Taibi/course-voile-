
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
    Personne(string n, string p, string a, string tel);
    string getNom() const;
    string getPrenom() const;
    string getAdresse() const;
    string getTelephone() const;

    virtual ~Personne() {}; //destructeur
    virtual void afficher() const = 0; // méthode virtuelle pure pour afficher

};
