#include "Course.hpp"
#include "Bateau.hpp"
#include "Categorie.hpp"
#include "Routeur.hpp"
#include "Skipper.hpp"
#include "Sponsor.hpp"

#include <iostream>

using namespace std;

int main() {
    Course course(2026);

    Categorie ultim("Ultim", 24.0, 0.0, true);
    Categorie imoca("IMOCA", 18.28, 18.28, false);
    Categorie oceanFifty("Ocean Fifty", 15.23, 15.23, true);
    Categorie class40("Class40", 12.19, 12.19, false);
    Categorie vintageMono("Vintage Mono", 0.0, 0.0, false);
    Categorie vintageMulti("Vintage Multi", 0.0, 0.0, true);

    course.ajouterCategorie(&ultim);
    course.ajouterCategorie(&imoca);
    course.ajouterCategorie(&oceanFifty);
    course.ajouterCategorie(&class40);
    course.ajouterCategorie(&vintageMono);
    course.ajouterCategorie(&vintageMulti);

    Skipper skipperActual("Dubois", "Alex", "Brest", "0102030405", 34,
                          "Navigateur solitaire et oceanique", "Aucun antecedent connu");
    Skipper skipperObjectif("Martin", "Camille", "Saint-Malo", "0607080910", 29,
                           "Specialiste des monocoques", "Aucun antecedent connu");
    Skipper skipperOcean("Bernard", "Leo", "Lorient", "0708091011", 38,
                         "Skipper de multicoque", "Aucun antecedent connu");

    skipperActual.ajouterResultat("Route du Rhum 2022", 1);
    skipperObjectif.ajouterResultat("Transat Jacques Vabre 2021", 3);
    skipperOcean.ajouterResultat("Ocean Fifty 2024", 0);

    course.ajouterSkipper(&skipperActual);
    course.ajouterSkipper(&skipperObjectif);
    course.ajouterSkipper(&skipperOcean);

    Routeur routeurActual("Durand", "Paul", "Brest", "0203040506", "Route du Rhum");
    Routeur routeurOcean("Petit", "Marie", "Lorient", "0304050607", "Ocean Fifty");

    course.ajouterRouteur(&routeurActual);
    course.ajouterRouteur(&routeurOcean);

    Sponsor sponsorMain("Mer & Voile", "Nantes", "0405060708", "Alice Martin");
    Sponsor sponsorSecondaire("Ocean Tech", "Bordeaux", "0506070809", "Marc Leroy");

    course.ajouterSponsor(&sponsorMain);
    course.ajouterSponsor(&sponsorSecondaire);

    Bateau actual("Actual", 28.0, 6.5, true);
    Bateau bateauObjectif("Objectif Planete", 18.28, 5.2, false);
    Bateau bateauOcean("Ocean Fifty A", 15.23, 4.5, true);

    actual.setCategorie(&ultim);
    actual.setSkipper(&skipperActual);
    actual.ajouterRouteur(&routeurActual);
    actual.ajouterSponsor(&sponsorMain);
    actual.ajouterSponsor(&sponsorSecondaire);
    actual.setTempsTraversee(8.5);

    bateauObjectif.setCategorie(&imoca);
    bateauObjectif.setSkipper(&skipperObjectif);
    bateauObjectif.ajouterRouteur(&routeurActual);
    bateauObjectif.ajouterSponsor(&sponsorMain);
    bateauObjectif.setTempsTraversee(11.2);

    bateauOcean.setCategorie(&oceanFifty);
    bateauOcean.setSkipper(&skipperOcean);
    bateauOcean.ajouterRouteur(&routeurOcean);
    bateauOcean.ajouterSponsor(&sponsorSecondaire);
    bateauOcean.declarerAbandon();

    course.ajouterBateau(&actual);
    course.ajouterBateau(&bateauObjectif);
    course.ajouterBateau(&bateauOcean);

    cout << "===== ROUTE DU RHUM " << course.getAnnee() << " =====" << endl;
    course.afficherClassements();
    cout << endl;
    course.afficherVainqueurs();
    cout << endl;
    course.afficherSponsorsPrincipaux();

    return 0;
}
