//---------------------------------------------------------------------------

#ifndef Pregled_Lokacija_PoslovnicaH
#define Pregled_Lokacija_PoslovnicaH
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.ComCtrls.hpp>
//---------------------------------------------------------------------------
class TForm10 : public TForm
{
__published:	// IDE-managed Components
	TListView *ListView1;
	TLabel *Label1;
	TEdit *EditGrad;
	TLabel *Label2;
	TLabel *Label3;
	TEdit *EditBrTel;
	TButton *Dodaj;
	TButton *Obrisi;
	TButton *Uredi;
	TEdit *EditAdresa;
	TLabel *Label4;
	TEdit *EditVrijeme;
	TButton *Povratak;
	TButton *Ucitaj;
	void __fastcall PovratakClick(TObject *Sender);
	void __fastcall UcitajClick(TObject *Sender);
	void __fastcall DodajClick(TObject *Sender);
	void __fastcall ObrisiClick(TObject *Sender);
	void __fastcall UrediClick(TObject *Sender);
	void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
private:	// User declarations
public:		// User declarations
	__fastcall TForm10(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm10 *Form10;
//---------------------------------------------------------------------------
#endif
