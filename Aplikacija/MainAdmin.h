//---------------------------------------------------------------------------

#ifndef MainAdminH
#define MainAdminH
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
//---------------------------------------------------------------------------
class TForm3 : public TForm
{
__published:	// IDE-managed Components
	TButton *PregledKorisnika;
	TButton *PregledVozila;
	TButton *PregledRezervacija;
	TButton *PregledLogova;
	TButton *Odjava;
	TButton *LokacijePoslovnica;
	void __fastcall PregledKorisnikaClick(TObject *Sender);
	void __fastcall PregledVozilaClick(TObject *Sender);
	void __fastcall PregledRezervacijaClick(TObject *Sender);
	void __fastcall PregledLogovaClick(TObject *Sender);
	void __fastcall LokacijePoslovnicaClick(TObject *Sender);
	void __fastcall OdjavaClick(TObject *Sender);
	void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
private:	// User declarations
public:		// User declarations
	__fastcall TForm3(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm3 *Form3;
//---------------------------------------------------------------------------
#endif
