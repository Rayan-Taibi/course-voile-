#include "Sponsor.hpp"
#include <iostream>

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
    std::cout << "Nom: " << nom << std::endl;
    std::cout << "Adresse: " << adresse << std::endl;
    std::cout << "Téléphone: " << telephone << std::endl;
    std::cout << "Nom du contact: " << nomContact << std::endl;
}