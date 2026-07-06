//---------------------------------------------------------------------------

#include <vcl.h>
#include <System.JSON.hpp>
#include <memory>
#pragma hdrstop

#include "Lokacije_Poslovnica.h"
#include "MainUser.h"
#include "id.h"
#include <IniFiles.hpp>
#include <registry.hpp>
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm14 *Form14;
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
__fastcall TForm14::TForm14(TComponent* Owner)
	: TForm(Owner)
{
    translation["Povratak"] = {
		{"EN", "Back"},
		{"HR", "Povratak"}
	};
    translation["Label1"] = {
		{"EN", "Our locations:"},
		{"HR", "Naše lokacije:"}
	};
}
//---------------------------------------------------------------------------
void __fastcall TForm14::PovratakClick(TObject *Sender)
{
	Hide();
	Form4->Show() ;
}
//---------------------------------------------------------------------------

void __fastcall TForm14::FormShow(TObject *Sender)
{
    TIniFile *ini = new TIniFile(GetCurrentDir() + "\\jezik.INI");
    String jezik= ini->ReadString("Postavke", "Jezik",0);
	delete ini;
	translateForm(this,jezik,translation);
    std::unique_ptr<TStringStream> jsonStream(new TStringStream);
	jsonStream->LoadFromFile("lokacije.json");
	TJSONObject* lokacije =(TJSONObject*)TJSONObject::ParseJSONValue(jsonStream->DataString);
    TJSONArray* lokacije_p = (TJSONArray*)TJSONObject::ParseJSONValue(lokacije->GetValue("lokacije")->ToString());
	ListView1->Items->Clear();
    for (int i = 0; i < lokacije_p->Count; i++) {
	String grad          = lokacije_p->Items[i]->GetValue<UnicodeString>("grad");
	String adresa        = lokacije_p->Items[i]->GetValue<UnicodeString>("adresa");
	String brojTelefona  = lokacije_p->Items[i]->GetValue<UnicodeString>("broj_telefona");
	String radnoVrijeme  = lokacije_p->Items[i]->GetValue<UnicodeString>("radno_vrijeme");
     ListView1->Items->Add();
    ListView1->Items->Item[i]->Caption = grad;
    ListView1->Items->Item[i]->SubItems->Add(adresa);
    ListView1->Items->Item[i]->SubItems->Add(brojTelefona);
	ListView1->Items->Item[i]->SubItems->Add(radnoVrijeme);
    String jsonDoc;
	 }
     TIniFile *ini2 = new TIniFile(GetCurrentDir() + "\\boja.INI");

	String tema = ini2->ReadString("Postavke", "Tema", "Svjetla");
	int r = ini2->ReadInteger("Postavke", "R", 240);
	int g = ini2->ReadInteger("Postavke", "G", 240);
	int b = ini2->ReadInteger("Postavke", "B", 240);

	delete ini2;
	this->Color = (TColor)RGB(r, g, b);
}
//---------------------------------------------------------------------------

void __fastcall TForm14::FormClose(TObject *Sender, TCloseAction &Action)
{
Application->Terminate();
}
//---------------------------------------------------------------------------

