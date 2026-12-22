#include "Categorie.hpp"
#include <iostream>
#include <string>
using namespace std;

Categorie::Categorie(string n, int min, int max, bool multi){
    this->nom = n;
    this->longueurMin = min;
    this->longueurMax = max;
    this->multicoque = multi;

}
string Categorie::getNom() const
{
    return nom;
}

double Categorie::getLongueurMin() const
{
    return longueurMin;
}

double Categorie::getLongueurMax() const
{
    return longueurMax;
}

bool Categorie::estMulticoque() const
{
    return multicoque;
}

bool Categorie::accepte(double longueur, bool multi) const
{
    // vérifier si la longueur du bateau est dans les limite et si le type de coque correspond à la catgorie
    return (longueur >= longueurMin && 
        longueur <= longueurMax
         && multicoque == multi);
         // retourne true si le bateau est accepte, sinon false
}

void Categorie::afficher() const
{
    cout << nom << endl;
    cout << longueurMin << " - " << longueurMax << endl;
    cout << (multicoque ? "Multicoque" : "Monocoque") << endl; // multicoque si true, monocoque si false
}