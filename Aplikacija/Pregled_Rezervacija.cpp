//---------------------------------------------------------------------------

#include <vcl.h>
#include <System.DateUtils.hpp>
#pragma hdrstop

#include "Pregled_Rezervacija.h"
#include "MainAdmin.h"
#include "id.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm8 *Form8;
//---------------------------------------------------------------------------
__fastcall TForm8::TForm8(TComponent* Owner)
	: TForm(Owner)
{
}
void __fastcall TForm8::PovratakClick(TObject *Sender)
{
	Hide();
	Form3->Show();
}
//---------------------------------------------------------------------------

void __fastcall TForm8::FormCreate(TObject *Sender)
{
	ADOQuery1->SQL->Text = "SELECT Korisnik_ID FROM Korisnici ORDER BY Korisnik_ID";
    ADOQuery1->Open();
	while(!ADOQuery1->Eof){
	ComboKorisnik->Items->Add(ADOQuery1->FieldByName("Korisnik_ID")->AsString);
	ADOQuery1->Next();
	}
	ADOQuery1->Close();
    ADOQuery1->SQL->Text = "SELECT Vozilo_ID FROM Vozila ORDER BY Vozilo_ID";
    ADOQuery1->Open();
    while(!ADOQuery1->Eof){ ComboVozilo->Items->Add(ADOQuery1->FieldByName("Vozilo_ID")->AsString); ADOQuery1->Next(); }
    ADOQuery1->Close();

}
//---------------------------------------------------------------------------


void __fastcall TForm8::DodajClick(TObject *Sender)
{
    int korisnikID = ComboKorisnik->Text.ToInt();
    int voziloID   = ComboVozilo->Text.ToInt();

	ADOQuery1->SQL->Text = "SELECT Cijena_Dan FROM Vozila WHERE Vozilo_ID = :id";
    ADOQuery1->Parameters->ParamByName("id")->Value = voziloID;
    ADOQuery1->Open();
    double cijenaDan = ADOQuery1->FieldByName("Cijena_Dan")->AsFloat;
	ADOQuery1->Close();

    int dani = DaysBetween(DateTimeDo->Date, DateTimeOd->Date);
	double ukupno = cijenaDan * dani;
    ADOTable1->Append();
    ADOTable1->FieldByName("Korisnik_ID")->AsInteger = ComboKorisnik->Text.ToInt();
    ADOTable1->FieldByName("Vozilo_ID")->AsInteger   = voziloID;
    ADOTable1->FieldByName("Datum_OD")->AsDateTime   = DateTimeOd->Date;
    ADOTable1->FieldByName("Datum_DO")->AsDateTime   = DateTimeDo->Date;
    ADOTable1->FieldByName("Ukupna_Cijena")->AsFloat = ukupno;
    ADOTable1->Post();
}
//---------------------------------------------------------------------------

void __fastcall TForm8::ObrišiClick(TObject *Sender)
{
	ADOTable1->Delete();
}

void __fastcall TForm8::PromijeniClick(TObject *Sender)
{
	int korisnikID = ComboKorisnik->Text.ToInt();
    int voziloID   = ComboVozilo->Text.ToInt();

    ADOQuery1->Close();
    ADOQuery1->SQL->Text = "SELECT Cijena_Dan FROM Vozila WHERE Vozilo_ID = :id";
    ADOQuery1->Parameters->ParamByName("id")->Value = voziloID;
    ADOQuery1->Open();
    double cijenaDan = ADOQuery1->FieldByName("Cijena_Dan")->AsFloat;
    ADOQuery1->Close();

    int dani = DaysBetween(DateTimeDo->Date, DateTimeOd->Date);
    double ukupno = cijenaDan * dani;


   ADOTable1->Edit();
    ADOTable1->FieldByName("Korisnik_ID")->AsInteger = ComboKorisnik->Text.ToInt();
    ADOTable1->FieldByName("Vozilo_ID")->AsInteger   = voziloID;
    ADOTable1->FieldByName("Datum_OD")->AsDateTime   = DateTimeOd->Date;
    ADOTable1->FieldByName("Datum_DO")->AsDateTime   = DateTimeDo->Date;
    ADOTable1->FieldByName("Ukupna_Cijena")->AsFloat = ukupno;
    ADOTable1->Post();
}
//---------------------------------------------------------------------------


void __fastcall TForm8::ADOTable1CalcFields(TDataSet *DataSet)
{
const double PDV = 0.25;
    double baza = DataSet->FieldByName("Ukupna_Cijena")->AsFloat;

    DataSet->FieldByName("Ukupna_Cijena_PDV")->AsFloat = baza * (1.0 + PDV);
}
//---------------------------------------------------------------------------

