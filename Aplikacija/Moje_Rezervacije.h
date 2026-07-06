//---------------------------------------------------------------------------

#ifndef Moje_RezervacijeH
#define Moje_RezervacijeH
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Data.DB.hpp>
#include <Data.Win.ADODB.hpp>
#include <Vcl.DBGrids.hpp>
#include <Vcl.Grids.hpp>
#include <map>
//---------------------------------------------------------------------------
class TForm13 : public TForm
{
__published:	// IDE-managed Components
	TADOConnection *ADOConnection1;
	TADOTable *ADOTable1;
	TLabel *Label1;
	TButton *Povratak;
	TDataSource *DataSource1;
	TDBGrid *DBGrid1;
	TFloatField *ADOTable1Ukupna_Cijena_PDV;
	TAutoIncField *ADOTable1Rezervacija_ID;
	TIntegerField *ADOTable1Korisnik_ID;
	TIntegerField *ADOTable1Vozilo_ID;
	TDateTimeField *ADOTable1Datum_OD;
	TDateTimeField *ADOTable1Datum_DO;
	TIntegerField *ADOTable1Ukupna_Cijena;
	void __fastcall PovratakClick(TObject *Sender);
	void __fastcall FormShow(TObject *Sender);
	void __fastcall ADOTable1CalcFields(TDataSet *DataSet);
	void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
private:	// User declarations
public:		// User declarations
	std::map<String, std::map<String, String>> translation;
	__fastcall TForm13(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm13 *Form13;
//---------------------------------------------------------------------------
#endif
