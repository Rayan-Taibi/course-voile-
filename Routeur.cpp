#include "Routeur.hpp"
#include <algorithm>
#include <string>
using namespace std;
#include <iostream>

// Initialise les informations communes et les courses principales.
Routeur::Routeur(string n, string p, string a,
                 string tel, string h)
    : Personne(n, p, a, tel)
{
    this->coursesPrincipales = h;
    this->nbBateaux = 0;
}

// Retourne les principales courses du routeur.
string Routeur::GetCoursesPrincipales() const
{
    return coursesPrincipales;
}

// Modifie les principales courses du routeur.
void Routeur::SetCoursesPrincipales(string coursesPrincipales)
{
    this->coursesPrincipales = coursesPrincipales;
}

// Retourne le nombre de bateaux routees.
int Routeur::GetNbBateaux() const
{
    return nbBateaux;
}

// Indique si le routeur peut prendre un autre bateau.
bool Routeur::peutRouter() const {
    return  nbBateaux < 3 ;
}

// Affecte un bateau supplementaire au routeur.
bool Routeur::incrementerNbBateaux(Bateau* bateau) {
    if (bateau == nullptr || !peutRouter() ||
        find(this->bateaux.begin(), this->bateaux.end(), bateau) != this->bateaux.end()) {
        return false;
    }

    this->bateaux.push_back(bateau);
    nbBateaux = static_cast<int>(this->bateaux.size());
    return true;
}

// Retire un bateau de la liste du routeur.
bool Routeur::decrementerNbBateaux(Bateau* bateau) {
    vector<Bateau*>::iterator position = find(this->bateaux.begin(), this->bateaux.end(), bateau);
    if (position == this->bateaux.end()) {
        return false;
    }

    this->bateaux.erase(position);
    nbBateaux = static_cast<int>(this->bateaux.size());
    return true;
}

// Affiche les informations du routeur.
void Routeur::afficher() const {
    cout << "Nom: " << getNom() << endl;
    cout << "Prenom: " << getPrenom() << endl;
    cout << "Adresse: " << getAdresse() << endl;
    cout << "Telephone: " << getTelephone() << endl;
    cout << "Courses principales: " << GetCoursesPrincipales() << endl;
    cout << "Nombre de bateaux: " << GetNbBateaux() << endl;
}