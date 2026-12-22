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

