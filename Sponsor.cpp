#include "Sponsor.hpp"
#include <iostream>

using namespace std;

// Initialise les informations du sponsor et de son contact.
Sponsor::Sponsor(string n, string a, string tel, string nc) {
    this->nom = n;
    this->adresse = a;
    this->telephone = tel;
    this->nomContact = nc;
}

// Retourne les informations du sponsor.
string Sponsor::getNom() const {
    return nom;
}

// Retourne l'adresse.
string Sponsor::getAdresse() const {
    return adresse;
}

// Retourne le telephone.
string Sponsor::getTelephone() const {
    return telephone;
}

// Retourne le nom du contact.
string Sponsor::getNomContact() const {
    return nomContact;
}

// Modifie les informations du sponsor.
void Sponsor::setNom(string n) {
    nom = n;
}

// Modifie l'adresse.
void Sponsor::setAdresse(string a) {
    adresse = a;
}

// Modifie le telephone.
void Sponsor::setTelephone(string tel) {
    telephone = tel;
}

// Modifie le nom du contact.
void Sponsor::setNomContact(string nc) {
    nomContact = nc;
}

// Affiche les coordonnees du sponsor.
void Sponsor::afficher() const {
    cout << "Nom: " << nom << endl;
    cout << "Adresse: " << adresse << endl;
    cout << "Téléphone: " << telephone << endl;
    cout << "Nom du contact: " << nomContact << endl;
}