#include "Personne.hpp"

Personne::Personne(string n, string p, string a, string tel)
    : nom(n), prenom(p), adresse(a), telephone(tel) {
        this->nom = n;
        this->prenom = p;
        this->adresse = a;
        this->telephone = tel;
    }
    string Personne::getNom() const {
        return nom;
    }
    string Personne::getPrenom() const {
        return prenom;
    }
    string Personne::getAdresse() const {
        return adresse;
    }
    string Personne::getTelephone() const {
        return telephone;
    }
    void Personne::setNom(string nom) {
        this->nom = nom;
    }
    void Personne::setPrenom(string prenom) {
        this->prenom = prenom;
    }
    void Personne::setAdresse(string adresse) {
        this->adresse = adresse;
    }
    void Personne::setTelephone(string telephone) {
        this->telephone = telephone;
    }

