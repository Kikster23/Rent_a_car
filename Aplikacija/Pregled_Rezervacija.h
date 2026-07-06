//---------------------------------------------------------------------------

#ifndef Pregled_RezervacijaH
#define Pregled_RezervacijaH
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Data.DB.hpp>
#include <Data.Win.ADODB.hpp>
#include <Vcl.DBGrids.hpp>
#include <Vcl.Grids.hpp>
#include <Vcl.ComCtrls.hpp>
#include <Vcl.ExtCtrls.hpp>
//---------------------------------------------------------------------------
class TForm8 : public TForm
{
__published:	// IDE-managed Components
	TADOConnection *ADOConnection1;
	TDataSource *DataSource1;
	TADOTable *ADOTable1;
	TDBGrid *DBGrid1;
	TButton *Dodaj;
	TButton *Obriši;
	TButton *Promijeni;
	TLabel *Label1;
	TLabel *Label2;
	TDateTimePicker *DateTimeOd;
	TDateTimePicker *DateTimeDo;
	TLabel *Label4;
	TLabel *Label5;
	TButton *Povratak;
	TComboBox *ComboKorisnik;
	TComboBox *ComboVozilo;
	TADOQuery *ADOQuery1;
	TAutoIncField *ADOTable1Rezervacija_ID;
	TIntegerField *ADOTable1Korisnik_ID;
	TIntegerField *ADOTable1Vozilo_ID;
	TDateTimeField *ADOTable1Datum_OD;
	TDateTimeField *ADOTable1Datum_DO;
	TIntegerField *ADOTable1Ukupna_Cijena;
	TFloatField *ADOTable1Ukupna_Cijena_PDV;
	void __fastcall PovratakClick(TObject *Sender);
	void __fastcall FormCreate(TObject *Sender);
	void __fastcall DodajClick(TObject *Sender);
	void __fastcall ObrišiClick(TObject *Sender);
	void __fastcall PromijeniClick(TObject *Sender);
	void __fastcall ADOTable1CalcFields(TDataSet *DataSet);
private:	// User declarations
public:		// User declarations
	__fastcall TForm8(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm8 *Form8;
//---------------------------------------------------------------------------
#endif
