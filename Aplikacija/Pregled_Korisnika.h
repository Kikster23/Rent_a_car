//---------------------------------------------------------------------------

#ifndef Pregled_KorisnikaH
#define Pregled_KorisnikaH
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Data.DB.hpp>
#include <Data.Win.ADODB.hpp>
#include <Vcl.DBGrids.hpp>
#include <Vcl.Grids.hpp>
#include "uTPLb_BaseNonVisualComponent.hpp"
#include "uTPLb_CryptographicLibrary.hpp"
#include "uTPLb_Hash.hpp"
//---------------------------------------------------------------------------
class TForm6 : public TForm
{
__published:	// IDE-managed Components
	TADOConnection *ADOConnection1;
	TADOTable *ADOTable1;
	TDataSource *DataSource1;
	TButton *Dodaj;
	TDBGrid *DBGrid1;
	TLabel *Label1;
	TLabel *Label2;
	TLabel *Label3;
	TLabel *Label4;
	TLabel *Label5;
	TEdit *EditIme;
	TEdit *EditPrezime;
	TEdit *EditEmail;
	TEdit *EditVozacka;
	TButton *Obrisi;
	TButton *Uredi;
	TButton *Povratak;
	TComboBox *ComboTip;
	TLabel *Label6;
	TEdit *EditLozinka;
	TCryptographicLibrary *CryptographicLibrary1;
	THash *Hash1;
	THash *Hash2;
	void __fastcall PovratakClick(TObject *Sender);
	void __fastcall DodajClick(TObject *Sender);
	void __fastcall ObrisiClick(TObject *Sender);
	void __fastcall UrediClick(TObject *Sender);
	void __fastcall FormCreate(TObject *Sender);
	void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
private:	// User declarations
public:		// User declarations
	__fastcall TForm6(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm6 *Form6;
//---------------------------------------------------------------------------
#endif
