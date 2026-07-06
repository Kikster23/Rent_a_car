//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Moje_Rezervacije.h"
#include "MainUser.h"
#include "id.h"
#include <IniFiles.hpp>
#include <registry.hpp>
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm13 *Form13;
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
__fastcall TForm13::TForm13(TComponent* Owner)
	: TForm(Owner)
{
	translation["Label1"] = {
		{"EN", "My reservations:"},
		{"HR", "Moje rezervacije:"}
	};
    translation["Povratak"] = {
		{"EN", "Back"},
		{"HR", "Povratak"}
	};
}
//---------------------------------------------------------------------------
void __fastcall TForm13::PovratakClick(TObject *Sender)
{
	Hide();
	Form4->Show() ;
}
//---------------------------------------------------------------------------

void __fastcall TForm13::FormShow(TObject *Sender)
{
	TIniFile *ini = new TIniFile(GetCurrentDir() + "\\jezik.INI");
    String jezik= ini->ReadString("Postavke", "Jezik",0);
	delete ini;
	translateForm(this,jezik,translation);
    ADOTable1->Filtered = false;
    ADOTable1->Filter = "Korisnik_ID = " + String(TrenutniID);
	ADOTable1->Filtered = true;
    TIniFile *ini2 = new TIniFile(GetCurrentDir() + "\\boja.INI");

	String tema = ini2->ReadString("Postavke", "Tema", "Svjetla");
	int r = ini2->ReadInteger("Postavke", "R", 240);
	int g = ini2->ReadInteger("Postavke", "G", 240);
	int b = ini2->ReadInteger("Postavke", "B", 240);

	delete ini2;
	this->Color = (TColor)RGB(r, g, b);
}
//---------------------------------------------------------------------------

void __fastcall TForm13::ADOTable1CalcFields(TDataSet *DataSet)
{
	const double PDV = 0.25;
    double baza = DataSet->FieldByName("Ukupna_Cijena")->AsFloat;

    DataSet->FieldByName("Ukupna_Cijena_PDV")->AsFloat = baza * (1.0 + PDV);
}
//---------------------------------------------------------------------------


void __fastcall TForm13::FormClose(TObject *Sender, TCloseAction &Action)
{
Application->Terminate();
}
//---------------------------------------------------------------------------

