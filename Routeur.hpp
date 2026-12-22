#include "Personne.hpp"
#include <string>
using namespace std;

class Routeur : public Personne{
    string coursesPrincipales;
    int nbBateaux;



    public:
     Routeur(string n, string p, string a, string tel, string h , int nbB);

     // Getters
    string GetCoursesPrincipales() const;
    int GetNbBateaux() const;
    // Setters
    void SetCoursesPrincipales(string coursesPrincipales);
    void SetNbBateaux(int nbBateaux);
};