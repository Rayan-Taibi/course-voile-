#include "Personne.hpp"

// Initialise les informations communes a une personne.
Personne::Personne(string n, string p, string a, string tel)
    : nom(n), prenom(p), adresse(a), telephone(tel) {
        this->nom = n;
        this->prenom = p;
        this->adresse = a;
        this->telephone = tel;
    }
    // Retourne les informations personnelles.
    string Personne::getNom() const {
        return nom;
    }
    // Retourne le prenom.
    string Personne::getPrenom() const {
        return prenom;
    }
    // Retourne l'adresse.
    string Personne::getAdresse() const {
        return adresse;
    }
    // Retourne le telephone.
    string Personne::getTelephone() const {
        return telephone;
    }
    // Modifie les informations personnelles.
    void Personne::setNom(string nom) {
        this->nom = nom;
    }
    // Modifie le prenom.
    void Personne::setPrenom(string prenom) {
        this->prenom = prenom;
    }
    // Modifie l'adresse.
    void Personne::setAdresse(string adresse) {
        this->adresse = adresse;
    }
    // Modifie le telephone.
    void Personne::setTelephone(string telephone) {
        this->telephone = telephone;
    }

