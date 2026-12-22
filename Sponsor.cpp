#include "Sponsor.hpp"
#include <iostream>

using namespace std;

Sponsor::Sponsor(string n, string a, string tel, string nc) {
    this->nom = n;
    this->adresse = a;
    this->telephone = tel;
    this->nomContact = nc;
}

string Sponsor::getNom() const {
    return nom;
}

string Sponsor::getAdresse() const {
    return adresse;
}

string Sponsor::getTelephone() const {
    return telephone;
}

string Sponsor::getNomContact() const {
    return nomContact;
}

void Sponsor::setNom(string n) {
    nom = n;
}

void Sponsor::setAdresse(string a) {
    adresse = a;
}

void Sponsor::setTelephone(string tel) {
    telephone = tel;
}

void Sponsor::setNomContact(string nc) {
    nomContact = nc;
}

void Sponsor::afficher() const {
    cout << "Nom: " << nom << endl;
    cout << "Adresse: " << adresse << endl;
    cout << "Téléphone: " << telephone << endl;
    cout << "Nom du contact: " << nomContact << endl;
}