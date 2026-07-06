//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Nova_Rezervacija.h"
#include "MainUser.h"
#include "Pregled_Rezervacija.h"
#include "id.h"
#include <System.DateUtils.hpp>
#include <IniFiles.hpp>
#include <registry.hpp>
#include "Dinamicki.h"
#include ".\DLLForma\Greska.h"
#include ".\DLLForma\Uspjesno.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm12 *Form12;
void translateForm(TForm* Form, String Language, const std::map<String, std::map<String, String>>& translation){
	for(int i = 0; i < Form->ComponentCount; i++)
        for(auto it_ComponentName = translation.begin(); it_ComponentName != translation.end(); it_ComponentName++)
			if(Form->Components[i]->Name == it_ComponentName->first)
                for(auto it_Language = it_ComponentName->second.begin(); it_Language != it_ComponentName->second.end(); it_Language++)
					if(it_Language->first == Language)
                        if(IsPublishedProp(Form->Components[i], "Caption"))
                            SetPropValue(Form->Components[i], "Caption", it_Language->second);
}
//---------------------------------------------------------------------------
__fastcall TForm12::TForm12(TComponent* Owner)
	: TForm(Owner)
{
	translation["Label1"] = {
		{"EN", "From"},
		{"HR", "Od"}
	};
    translation["Label2"] = {
		{"EN", "To"},
		{"HR", "Do"}
	};
	translation["Label3"] = {
		{"EN", "Choose a vehicle:"},
		{"HR", "Odaberi vozilo:"}
	};
	translation["Rezerviraj"] = {
		{"EN", "Make a reservation"},
		{"HR", "Rezerviraj"}
	};
    translation["Povratak"] = {
		{"EN", "Back"},
		{"HR", "Povratak"}
	};
}
//---------------------------------------------------------------------------
void __fastcall TForm12::PovratakClick(TObject *Sender)
{
	Hide();
	Form4->Show() ;
}
//---------------------------------------------------------------------------

void __fastcall TForm12::FormShow(TObject *Sender)
{
TIniFile *ini = new TIniFile(GetCurrentDir() + "\\jezik.INI");
    String jezik= ini->ReadString("Postavke", "Jezik",0);
	delete ini;
	translateForm(this,jezik,translation);
    TIniFile *ini2 = new TIniFile(GetCurrentDir() + "\\boja.INI");

	String tema = ini2->ReadString("Postavke", "Tema", "Svjetla");
	int r = ini2->ReadInteger("Postavke", "R", 240);
	int g = ini2->ReadInteger("Postavke", "G", 240);
	int b = ini2->ReadInteger("Postavke", "B", 240);

	delete ini2;
	this->Color = (TColor)RGB(r, g, b);
}
//---------------------------------------------------------------------------

void __fastcall TForm12::DBGrid1TitleClick(TColumn *Column)
{
	if (ADOTable1->IndexFieldNames == "Cijena_Dan DESC")
    ADOTable1->IndexFieldNames = "Cijena_Dan ASC";
	else
    ADOTable1->IndexFieldNames = "Cijena_Dan DESC";

}
//---------------------------------------------------------------------------


void __fastcall TForm12::ADOTable1CalcFields(TDataSet *DataSet)
{
    const double PDV = 0.25;
    double baza = DataSet->FieldByName("Cijena_Dan")->AsFloat;

	DataSet->FieldByName("Cijena_Dan_PDV")->AsFloat = baza * (1.0 + PDV);
}
//---------------------------------------------------------------------------

void __fastcall TForm12::RezervirajClick(TObject *Sender)
{
		int VoziloID = DataSource1->DataSet->FieldByName("Vozilo_ID")->AsInteger;
		int cijenaDan = DataSource1->DataSet->FieldByName("Cijena_Dan")->AsInteger;
		int dani = DaysBetween(DateTimeDo->Date, DateTimeOd->Date);
		if(DateTimeOd->Date>=DateTimeDo->Date){
        HINSTANCE hInstDLL = LoadLibrary(L"mydll.dll");
			if (hInstDLL == NULL) {
				ShowMessage("Ne može uèitati DLL.");
			}
			else {
				TDLLForm1* Form = new TDLLForm1(this);
				Form->Label1->Caption ="Ne može datum do kada rezervirate biti\n prije od kada ga uzimate.";
				Form->Show();
				FreeLibrary(hInstDLL);
			}
		}else{
		double ukupno = cijenaDan * dani;
		ADOTable2->Insert();
		ADOTable2->FieldByName("Korisnik_ID")->AsInteger = TrenutniID;
		ADOTable2->FieldByName("Vozilo_ID")->AsInteger = VoziloID;
		ADOTable2->FieldByName("Datum_OD")->AsDateTime = DateTimeOd->Date;
		ADOTable2->FieldByName("Datum_DO")->AsDateTime = DateTimeDo->Date;
		ADOTable2->FieldByName("Ukupna_Cijena")->AsFloat = ukupno;
		ADOTable2->Post();
        HINSTANCE hInstDLL = LoadLibrary(L"mydll.dll");
			if (hInstDLL == NULL) {
				ShowMessage("Ne može uèitati DLL.");
			}
			else {
				TDLLForm2* Form = new TDLLForm2(this);
				Form->Label1->Caption ="Uspješno ste rezervirali auto od "+DateToStr(DateTimeOd->Date)+"\n do "+DateToStr(DateTimeDo->Date);
				Form->Show();
				FreeLibrary(hInstDLL);
			}
        }
}
//---------------------------------------------------------------------------

void __fastcall TForm12::FormClose(TObject *Sender, TCloseAction &Action)
{
Application->Terminate();
}
//---------------------------------------------------------------------------

