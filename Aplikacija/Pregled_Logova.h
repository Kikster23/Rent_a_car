//---------------------------------------------------------------------------

#ifndef Pregled_LogovaH
#define Pregled_LogovaH
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Xml.XMLDoc.hpp>
#include <Xml.xmldom.hpp>
#include <Xml.XMLIntf.hpp>
#include <Vcl.ComCtrls.hpp>
#include <Xml.Win.msxmldom.hpp>
//---------------------------------------------------------------------------
class TForm9 : public TForm
{
__published:	// IDE-managed Components
	TListView *ListView1;
	TXMLDocument *XMLDocument1;
	TButton *Ucitaj;
	TButton *Uredi;
	TButton *Izbriši;
	TButton *Dodaj;
	TLabel *Label1;
	TLabel *Label2;
	TEdit *EditKorisnik;
	TLabel *Label3;
	TEdit *EditAktivnost;
	TDateTimePicker *DateTimeDatum;
	TButton *Povratak;
	TLabel *Label4;
	void __fastcall PovratakClick(TObject *Sender);
	void __fastcall UcitajClick(TObject *Sender);
	void __fastcall DodajClick(TObject *Sender);
	void __fastcall IzbrišiClick(TObject *Sender);
	void __fastcall UrediClick(TObject *Sender);
	void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
private:	// User declarations
public:		// User declarations
	__fastcall TForm9(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm9 *Form9;
//---------------------------------------------------------------------------
#endif
