#include "Routeur.hpp"
#include <string>
using namespace std;

Routeur::Routeur(string n, string p, string a,
                 string tel, string h, int nbB)
    : Personne(n, p, a, tel)
{
    this->coursesPrincipales = h;
    this->nbBateaux = nbB;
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

void Routeur::SetNbBateaux(int nbBateaux)
{
    this->nbBateaux = nbBateaux;
}