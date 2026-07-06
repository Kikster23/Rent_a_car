//---------------------------------------------------------------------------
#include <vcl.h>
#include <IdSSLOpenSSLHeaders.hpp>
#pragma hdrstop

#include "Katalog.h"
#include "MainUser.h"
#include "id.h"
#include <IniFiles.hpp>
#include <registry.hpp>
#include "Dinamicki.h"
#include ".\DLLForma\Greska.h"
#include ".\DLLForma\Uspjesno.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm11 *Form11;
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
__fastcall TForm11::TForm11(TComponent* Owner)
	: TForm(Owner)
{
    translation["LabelPostotak"] = {
		{"EN", "Percentage"},
		{"HR", "Postotak"}
	};
	translation["Preuzmi"] = {
		{"EN", "Download a catalog"},
		{"HR", "Preuzmi katalog"}
	};
    translation["Povratak"] = {
		{"EN", "Back"},
		{"HR", "Povratak"}
	};
    translation["BezOgranicenja"] = {
		{"EN", "Without limit"},
		{"HR", "Bez ogranièenja"}
	};
}void __fastcall TForm11::PreuzmiClick(TObject *Sender)
{
	TFileStream* x = new TFileStream("katalog.pdf", fmCreate);
	Internet->Get("https://drive.google.com/uc?export=download&id=1smsFYpZmXBIq0Od--O4lgXiKvYsjVOAb",x)    ;
	delete x;
    HINSTANCE hInstDLL = LoadLibrary(L"mydll.dll");
			if (hInstDLL == NULL) {
				ShowMessage("Ne može uèitati DLL.");
			}
			else {
				TDLLForm2* Form = new TDLLForm2(this);
				Form->Label1->Caption = "Uspješno ste preuzeli katalog";
				Form->Show();
				FreeLibrary(hInstDLL);
			}
}
void __fastcall TForm11::PovratakClick(TObject *Sender){
	   Hide();
	   Form4->Show() ;
}
//---------------------------------------------------------------------------
void __fastcall TForm11::InternetWorkBegin(TObject *ASender, TWorkMode AWorkMode,
          __int64 AWorkCountMax)
{
     ProgressBar1->Position = 0;
	 ProgressBar1->Max = AWorkCountMax;
}
//---------------------------------------------------------------------------

void __fastcall TForm11::InternetWork(TObject *ASender, TWorkMode AWorkMode, __int64 AWorkCount)

{
    ProgressBar1->Position = AWorkCount;
	Application->ProcessMessages();

        ProgressBar1->Position = AWorkCount;
    int percent = 0;
    if (ProgressBar1->Max > 0)
        percent = (100 * ProgressBar1->Position) / ProgressBar1->Max;
    LabelPostotak->Caption = IntToStr(percent) + "%";
	Application->ProcessMessages();
}
//---------------------------------------------------------------------------

void __fastcall TForm11::Brzina1Click(TObject *Sender)
{
	IdInterceptThrottler1->BitsPerSec = 204800;
}
//---------------------------------------------------------------------------

void __fastcall TForm11::Brzina2Click(TObject *Sender)
{
       IdInterceptThrottler1->BitsPerSec = 409600;
}
//---------------------------------------------------------------------------

void __fastcall TForm11::BezOgranicenjaClick(TObject *Sender)
{
	   IdInterceptThrottler1->BitsPerSec = 0;
}
//---------------------------------------------------------------------------

void __fastcall TForm11::FormShow(TObject *Sender)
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

void __fastcall TForm11::FormClose(TObject *Sender, TCloseAction &Action)
{
Application->Terminate();
}
//---------------------------------------------------------------------------

