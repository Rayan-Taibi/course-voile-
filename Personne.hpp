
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
    void setNom(string nom);
    void setPrenom(string prenom);
    void setAdresse(string adresse);
    void setTelephone(string telephone);

    virtual ~Personne() {}; //destructeur
    virtual void afficher() const = 0; // méthode virtuelle pure pour afficher

};
