#ifndef SKIPPER_HPP
#define SKIPPER_HPP

#include "Personne.hpp"
#include <map>
using namespace std;

class Skipper : public Personne {
    int age;
    string presentation;
    string antecedentsMedicaux;
    map<string, int> palmares;
    public:
     // Initialise un skipper et son information sportive.
     Skipper(string n, string p, string a, string tel, int age, string presentation, string antecedentsMedicaux);

     // Ajoute ou corrige un classement dans le palmares.
     void ajouterResultat(string course, int classement);

     // Construit le texte du CV du skipper.
     string cv() const;
     // Affiche les informations du skipper.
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

#endif