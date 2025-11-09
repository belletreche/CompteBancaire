//---------------------------------------------------------------------------
#ifndef COMPTEBANCAIRE_H
#define COMPTEBANCAIRE_H

#include <vcl.h>

class CompteBancaire {
private:
    AnsiString titulaire;
    float solde;

public:
    // Constructeur
    CompteBancaire(AnsiString nom, float soldeInitial) {
        titulaire = nom;
        solde = soldeInitial;
    }

    void deposer(float montant) {
        solde += montant;
    }

    void retirer(float montant) {
        if (montant <= solde)
            solde -= montant;
        else
            ShowMessage("Solde insuffisant !");
    }

    void afficherSolde() {
        ShowMessage("Solde actuel de " + titulaire + " : " + FloatToStr(solde));
    }
};

#endif
