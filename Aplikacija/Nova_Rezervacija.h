//---------------------------------------------------------------------------

#ifndef Nova_RezervacijaH
#define Nova_RezervacijaH
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Data.DB.hpp>
#include <Data.Win.ADODB.hpp>
#include <Vcl.ComCtrls.hpp>
#include <Vcl.DBGrids.hpp>
#include <Vcl.Grids.hpp>
#include <Vcl.ExtCtrls.hpp>
#include <Vcl.DBCtrls.hpp>
#include <Data.Bind.ObjectScope.hpp>
#include <map>
//---------------------------------------------------------------------------
class TForm12 : public TForm
{
__published:	// IDE-managed Components
	TADOConnection *ADOConnection1;
	TADOTable *ADOTable1;
	TDataSource *DataSource1;
	TDBGrid *DBGrid1;
	TDateTimePicker *DateTimeOd;
	TDateTimePicker *DateTimeDo;
	TLabel *Label1;
	TLabel *Label2;
	TButton *Rezerviraj;
	TButton *Povratak;
	TLabel *Label3;
	TDBImage *DBImage1;
	TDataGeneratorAdapter *DataGeneratorAdapter1;
	TAutoIncField *ADOTable1Vozilo_ID;
	TWideStringField *ADOTable1Marka;
	TWideStringField *ADOTable1Model;
	TWideStringField *ADOTable1Registracija;
	TWideStringField *ADOTable1VIN_broj;
	TIntegerField *ADOTable1Godina_proizvodnje;
	TIntegerField *ADOTable1Cijena_Dan;
	TBlobField *ADOTable1Slika;
	TFloatField *ADOTable1Cijena_Dan_PDV;
	TADOTable *ADOTable2;
	void __fastcall PovratakClick(TObject *Sender);
	void __fastcall FormShow(TObject *Sender);
	void __fastcall DBGrid1TitleClick(TColumn *Column);
	void __fastcall ADOTable1CalcFields(TDataSet *DataSet);
	void __fastcall RezervirajClick(TObject *Sender);
	void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
private:	// User declarations
public:		// User declarations
	std::map<String, std::map<String, String>> translation;
	__fastcall TForm12(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm12 *Form12;
//---------------------------------------------------------------------------
#endif
