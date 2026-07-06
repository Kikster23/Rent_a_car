//---------------------------------------------------------------------------

#ifndef Pregled_vozilaH
#define Pregled_vozilaH
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Data.DB.hpp>
#include <Data.Win.ADODB.hpp>
#include <Vcl.DBGrids.hpp>
#include <Vcl.Grids.hpp>
#include <Vcl.Dialogs.hpp>
#include <Vcl.DBCtrls.hpp>
#include <SHDocVw.hpp>
#include <Vcl.OleCtrls.hpp>
//---------------------------------------------------------------------------
class TForm7 : public TForm
{
__published:	// IDE-managed Components
	TButton *Obriši;
	TButton *Uredi;
	TButton *Dodaj;
	TLabel *Label1;
	TEdit *EditMarka;
	TLabel *Label2;
	TEdit *EditModel;
	TLabel *Label3;
	TEdit *EditGodina;
	TLabel *Label5;
	TEdit *EditCijena;
	TButton *Povratak;
	TLabel *Label4;
	TEdit *EditVIN;
	TLabel *Label6;
	TEdit *EditRegistracija;
	TADOConnection *ADOConnection1;
	TADOTable *ADOTable1;
	TDataSource *DataSource1;
	TDBGrid *DBGrid1;
	TOpenDialog *OpenDialog1;
	TButton *Spremi;
	TDBImage *DBImage1;
	TButton *Izvjestaj;
	TADOTable *ADOTable2;
	TADOTable *ADOTable3;
	void __fastcall PovratakClick(TObject *Sender);
	void __fastcall DodajClick(TObject *Sender);
	void __fastcall ObrišiClick(TObject *Sender);
	void __fastcall UrediClick(TObject *Sender);
	void __fastcall SpremiClick(TObject *Sender);
	void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
	void __fastcall IzvjestajClick(TObject *Sender);
private:	// User declarations
public:		// User declarations
	__fastcall TForm7(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm7 *Form7;
//---------------------------------------------------------------------------
#endif
