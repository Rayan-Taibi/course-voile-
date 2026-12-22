#include "Personne.hpp"

class Routeur : public Personne{
    string historiqueCourses;
    public:
     Routeur(string n, string p, string a, string tel, string h);
};