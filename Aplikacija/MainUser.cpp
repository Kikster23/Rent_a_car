//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop
#include <pngimage.hpp>
#include "MainUser.h"
#include "Moje_Rezervacije.h"
#include "Nova_Rezervacija.h"
#include "Katalog.h"
#include "Lokacije_Poslovnica.h"
#include "id.h"
#include "Login.h"
#include <IniFiles.hpp>
#include <registry.hpp>
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm4 *Form4;
extern int TrenutniID;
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
__fastcall TForm4::TForm4(TComponent* Owner)
	: TForm(Owner)
{
	translation["Label3"] = {
		{"EN", "Language"},
		{"HR", "Jezik"}
	};
    translation["Katalog"] = {
		{"EN", "Download our catalog"},
		{"HR", "Preuzmi naš katalog"}
	};
	translation["NovaRezervacija"] = {
		{"EN", "New reservation"},
		{"HR", "Nova rezervacija"}
	};
    translation["MojeRezervacije"] = {
		{"EN", "My reservations"},
		{"HR", "Moje rezervacije"}
	};
	translation["LokacijaPoslovnica"] = {
		{"EN", "Our locations"},
		{"HR", "Naše lokacije"}
	};
	translation["Odjava"] = {
		{"EN", "Log out"},
		{"HR", "Odjavi se"}
	};
}
//-------------------------------------------------------------------------------------------------------------------------------------------
void __fastcall TForm4::NovaRezervacijaClick(TObject *Sender)
{
	Hide();
	Form12->Show();
}
//---------------------------------------------------------------------------

void __fastcall TForm4::MojeRezervacijeClick(TObject *Sender)
{
	Hide();
	Form13->Show() ;
}
//---------------------------------------------------------------------------

void __fastcall TForm4::LokacijaPoslovnicaClick(TObject *Sender)
{
	Hide();
	Form14->Show() ;
}
//---------------------------------------------------------------------------

void __fastcall TForm4::KatalogClick(TObject *Sender)
{
	Hide();
	Form11->Show() ;
}
//---------------------------------------------------------------------------






//---------------------------------------------------------------------------

void __fastcall TForm4::FormCreate(TObject *Sender)
{
	HINSTANCE pngDll;
    if((pngDll = LoadLibrary(L"mydll.dll"))==NULL) {
        ShowMessage("Cannot load mydll.dll!");
        return;
    }
	TResourceStream* rs = new TResourceStream((int)pngDll, "Ikona", RT_RCDATA);
    Image1->Picture->LoadFromStream(rs);
    delete rs;
	FreeLibrary(pngDll);
}
//---------------------------------------------------------------------------

void __fastcall TForm4::ComboJezikChange(TObject *Sender)
{
	translateForm(this,ComboJezik->Text,translation);
    TIniFile *ini = new TIniFile(GetCurrentDir() + "\\jezik.INI");
	ini->WriteString("Postavke", "Jezik",ComboJezik->Text);
	delete ini;
}
//---------------------------------------------------------------------------

void __fastcall TForm4::FormShow(TObject *Sender)
{
	TIniFile *ini = new TIniFile(GetCurrentDir() + "\\jezik.INI");
    String jezik= ini->ReadString("Postavke", "Jezik",0);
	delete ini;
	translateForm(this,jezik,translation);
    int idx = ComboJezik->Items->IndexOf(jezik);
	ComboJezik->ItemIndex = (idx >= 0) ? idx : 0;
     TIniFile *ini2 = new TIniFile(GetCurrentDir() + "\\boja.INI");

	String tema = ini2->ReadString("Postavke", "Tema", "Svjetla");
	int r = ini2->ReadInteger("Postavke", "R", 240);
	int g = ini2->ReadInteger("Postavke", "G", 240);
	int b = ini2->ReadInteger("Postavke", "B", 240);

	delete ini2;
	this->Color = (TColor)RGB(r, g, b);
	int indx = ComboBox1->Items->IndexOf(tema);
	ComboBox1->ItemIndex = (idx >= 0) ? indx : 0;

}
//---------------------------------------------------------------------------


void __fastcall TForm4::OdjavaClick(TObject *Sender)
{
	TrenutniID = 0;
	TRegistry *reg=new TRegistry;
	reg->RootKey = HKEY_CURRENT_USER;
	if (reg->OpenKey("SOFTWARE\\MojaAplikacija", true)) {
		reg->WriteInteger("ID", 0);;
		reg->CloseKey();
    }

	if (!Form1)Application->CreateForm(__classid(TForm1), &Form1);
	Hide();
	Form1->EditEmail->Clear();
	Form1->EditLozinka->Clear();
	Form1->CheckBox1->Checked = false;
    Form1->Panel1->Visible = False;
	Form1->Show();
}
//---------------------------------------------------------------------------

void __fastcall TForm4::ComboBox1Change(TObject *Sender){

    String tema = ComboBox1->Text;
    int r, g, b;

    if (tema == "Svjetla") {
        r = 240; g = 240; b = 240;
	} else {
        r = 120; g = 120; b = 120;
	}
    TIniFile *ini = new TIniFile(GetCurrentDir() + "\\boja.INI");
    ini->WriteString("Postavke", "Tema", tema);
    ini->WriteInteger("Postavke", "R", r);
    ini->WriteInteger("Postavke", "G", g);
    ini->WriteInteger("Postavke", "B", b);
    delete ini;
    this->Color = (TColor)RGB(r, g, b);
}
//---------------------------------------------------------------------------

void __fastcall TForm4::FormClose(TObject *Sender, TCloseAction &Action)
{
Application->Terminate();
}
//---------------------------------------------------------------------------

