#include "Categorie.hpp"
#include <iostream>
#include <string>
using namespace std;

// Initialise une categorie et ses limites de longueur.
Categorie::Categorie(string n, double min, double max, bool multi) {
    nom = n;
    longueurMin = min;
    longueurMax = max;
    multicoque = multi;
}
// Retourne le nom de la categorie.
string Categorie::getNom() const
{
    return nom;
}

// Retourne la longueur minimale.
double Categorie::getLongueurMin() const
{
    return longueurMin;
}

// Retourne la longueur maximale.
double Categorie::getLongueurMax() const
{
    return longueurMax;
}

// Indique si la categorie concerne les multicoques.
bool Categorie::estMulticoque() const
{
    return multicoque;
}

// Modifie le nom de la categorie.
void Categorie::setNom(string nom)
{
    this->nom = nom;
}

// Modifie la limite minimale si elle reste coherente.
bool Categorie::setLongueurMin(double longueurMin)
{
    if (longueurMin < 0 ||
        (longueurMax > 0 && longueurMin > longueurMax)) {
        return false;
    }

    this->longueurMin = longueurMin;
    return true;
}

// Modifie la limite maximale si elle reste coherente.
bool Categorie::setLongueurMax(double longueurMax)
{
    if (longueurMax < 0 ||
        (longueurMax > 0 && longueurMax < longueurMin)) {
        return false;
    }

    this->longueurMax = longueurMax;
    return true;
}

// Modifie le type de coque accepte.
void Categorie::setMulticoque(bool multicoque)
{
    this->multicoque = multicoque;
}

// Verifie si les dimensions et le type du bateau correspondent.
bool Categorie::accepte(double longueur, bool multi) const
{
    bool minimumRespecte = longueurMin == 0 || longueur >= longueurMin;
    bool maximumRespecte = longueurMax == 0 || longueur <= longueurMax;
    return longueur > 0 && minimumRespecte && maximumRespecte && multicoque == multi;
}

// Affiche les informations essentielles de la categorie.
void Categorie::afficher() const
{
    cout << nom << endl;

    if (longueurMin == 0 && longueurMax == 0) {
        cout << "Aucune limite de longueur" << endl;
    } else if (longueurMin == 0) {
        cout << "Longueur maximale : " << longueurMax << endl;
    } else if (longueurMax == 0) {
        cout << "Longueur minimale : " << longueurMin << endl;
    } else {
        cout << longueurMin << " - " << longueurMax << endl;
    }

    cout << (multicoque ? "Multicoque" : "Monocoque") << endl;
}