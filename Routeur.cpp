#include "Routeur.hpp"
#include <string>
using namespace std;
#include <iostream>

Routeur::Routeur(string n, string p, string a,
                 string tel, string h)
    : Personne(n, p, a, tel)
{
    this->coursesPrincipales = h;
    this->nbBateaux = 0;
}

string Routeur::GetCoursesPrincipales() const
{
    return coursesPrincipales;
}

void Routeur::SetCoursesPrincipales(string coursesPrincipales)
{
    this->coursesPrincipales = coursesPrincipales;
}

int Routeur::GetNbBateaux() const
{
    return nbBateaux;
}

bool Routeur::SetNbBateaux(int nbBateaux)
{
    if (nbBateaux < 0 || nbBateaux > 3) {
        return false;
    }

    this->nbBateaux = nbBateaux;
    return true;
}

bool Routeur::peutRouter() const {
    return  nbBateaux < 3 ;
}
void Routeur::incrementerNbBateaux() {
    if (nbBateaux < 3) {
        this->nbBateaux++;
    }
}
void Routeur::decrementerNbBateaux() {
    if (nbBateaux > 0) {
        this->nbBateaux--;
    }
}

void Routeur::afficher() const {
    cout << "Nom: " << getNom() << endl;
    cout << "Courses principales: " << GetCoursesPrincipales() << endl;
    cout << "Nombre de bateaux: " << GetNbBateaux() << endl;
}