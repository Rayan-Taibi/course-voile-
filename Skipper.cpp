#include "Skipper.hpp"
#include <iostream>
#include <string>
using namespace std;

Skipper::Skipper(string n, string p, string a, string tel, int age, string presentation, string antecedentsMedicaux)
    : Personne(n, p, a, tel) {
        this->age = age;
        this->presentation = presentation;
        this->antecedentsMedicaux = antecedentsMedicaux;
  
    }
void Skipper::ajouterResultat(string course , int classement){
    palmares[course] = classement; // Ajouter le classement pour la course donnée
}

int Skipper::getAge() const
{
    return age;
}

string Skipper::getPresentation() const
{
    return presentation;
}

string Skipper::getAntecedentsMedicaux() const
{
    return antecedentsMedicaux;
}

const map<string, int>& Skipper::getPalmares() const
{
    return palmares;
}

void Skipper::setAge(int age)
{
    this->age = age;
}

void Skipper::setPresentation(string presentation)
{
    this->presentation = presentation;
}

void Skipper::setAntecedentsMedicaux(string antecedentsMedicaux)
{
    this->antecedentsMedicaux = antecedentsMedicaux;
}

void Skipper::setPalmares(const map<string, int>& palmares)
{
    this->palmares = palmares;
}

string Skipper::cv() const {
   string cv;
    for (auto it = palmares.begin(); it != palmares.end(); ++it) { // Parcourir le palmarès
        //ajouter les infos de chaque course au CV
        cv += "Course: " + it->first + " "; // ajoute le premier élément
        if (it->second == 0) {
            cv += "abandon\n";
        }
        else {
            cv += ", Classement: " + to_string(it->second);
            cv+="\n";
        }
    }
    return cv;
}

void Skipper::afficher() const {
    cout << "Nom: " << getNom() << endl;
    cout << "Prénom: " << getPrenom() << endl;
    cout << "Adresse: " << getAdresse() << endl;
    cout << "Téléphone: " << getTelephone() << endl;
    cout << "Age: " << getAge() << endl;
    cout << "Présentation: " << getPresentation() << endl;
    cout << "Antécédents médicaux: " << getAntecedentsMedicaux() << endl;
    cout << cv(); // affichier le CV 
}