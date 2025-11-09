//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "CompteBancaire.h"
#include "Unit10.h"
#include "Unit10.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm10* Form10;

CompteBancaire* compte = nullptr;

__fastcall TForm10::TForm10(TComponent* Owner) : TForm(Owner) {}

void __fastcall TForm10::BtnDeposerClick(TObject* Sender)
{
    if (!compte) {
        AnsiString nom = EditNom->Text;
        float soldeInit = EditSolde->Text.ToDouble();
        compte = new CompteBancaire(nom.c_str(), soldeInit);
    }
    float montant = EditMontant->Text.ToDouble();
    compte->deposer(montant);
    ShowMessage("Depot effectue avec succes!");
}

void __fastcall TForm10::BtnRetirerClick(TObject* Sender)
{
    if (!compte) {
        ShowMessage("creer un compte !");
        return;
    }
    float montant = EditMontant->Text.ToDouble();
    compte->retirer(montant);
    ShowMessage("Retrait effectue!");
}

void __fastcall TForm10::BtnAfficherClick(TObject* Sender)
{
    if (compte)
        compte->afficherSolde();
    else
        ShowMessage("Aucun compte !");
}

