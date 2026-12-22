#include "Routeur.hpp"

Routeur::Routeur(string n, string p, string a, string tel, string h)
    : Personne(n, p, a, tel) { // Appel du constructeur de la classe de base Personne
        this->historiqueCourses = h;
    }
