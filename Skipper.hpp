#include "Personne.hpp"
#include <map>
using namespace std;

class Skipper : public Personne {
    int age;
    string presentation;
    string antecedentsMedicaux;
    map<string, int> palmares;
    public:
     Skipper(string n, string p, string a, string tel, int age, string presentation, string antecedentsMedicaux);

     void ajouterResultat(string course , int classement);

     // méthode pour  le CV du skipper
     string cv() const;
     // afficher
    void afficher() const override;

     // Getters
    int getAge() const;
    string getPresentation() const;
    string getAntecedentsMedicaux() const;
    const map<string, int>& getPalmares() const;
    
    // Setters
    void setAge(int age);
    void setPresentation(string presentation);
    void setAntecedentsMedicaux(string antecedentsMedicaux);
    void setPalmares(const map<string, int>& palmares);

};