#include "Skipper.hpp"
#include <iostream>
#include <string>
using namespace std;

// Initialise un skipper et ses informations personnelles/sportives.
Skipper::Skipper(string n, string p, string a, string tel, int age, string presentation, string antecedentsMedicaux)
    : Personne(n, p, a, tel) {
        this->age = age;
        this->presentation = presentation;
        this->antecedentsMedicaux = antecedentsMedicaux;
  
    }
// Ajoute ou corrige le classement d'une course.
void Skipper::ajouterResultat(string course , int classement){
    palmares[course] = classement; // Ajouter le classement pour la course donnée
}

// Retourne les informations du skipper.
int Skipper::getAge() const
{
    return age;
}

// Retourne la presentation.
string Skipper::getPresentation() const
{
    return presentation;
}

// Retourne les antecedents medicaux.
string Skipper::getAntecedentsMedicaux() const
{
    return antecedentsMedicaux;
}

// Retourne le palmares.
const map<string, int>& Skipper::getPalmares() const
{
    return palmares;
}

// Modifie les informations du skipper.
void Skipper::setAge(int age)
{
    this->age = age;
}

// Modifie la presentation.
void Skipper::setPresentation(string presentation)
{
    this->presentation = presentation;
}

// Modifie les antecedents medicaux.
void Skipper::setAntecedentsMedicaux(string antecedentsMedicaux)
{
    this->antecedentsMedicaux = antecedentsMedicaux;
}

// Remplace le palmares du skipper.
void Skipper::setPalmares(const map<string, int>& palmares)
{
    this->palmares = palmares;
}

// Construit le CV du skipper a partir de ses resultats.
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

// Affiche les informations personnelles et le palmares du skipper.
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