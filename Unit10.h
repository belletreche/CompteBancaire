//---------------------------------------------------------------------------

#ifndef Unit10H
#define Unit10H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
//---------------------------------------------------------------------------
class TForm10 : public TForm
{
__published:	// Composants gérés par l'EDI
	TLabel *Label1;
	TLabel *Label2;
	TLabel *Label3;
	TEdit *EditNom;
	TEdit *EditSolde;
	TEdit *EditMontant;
	TButton *BtnDeposer;
	TButton *BtnRetirer;
	TButton *BtnAfficher;
    void __fastcall BtnDeposerClick(TObject *Sender);
    void __fastcall BtnRetirerClick(TObject *Sender);
    void __fastcall BtnAfficherClick(TObject *Sender);
private:	// Déclarations utilisateur
public:		// Déclarations utilisateur
	__fastcall TForm10(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm10 *Form10;
//---------------------------------------------------------------------------
#endif
