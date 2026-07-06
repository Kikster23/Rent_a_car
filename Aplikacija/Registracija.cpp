//---------------------------------------------------------------------------
#include <vcl.h>
#include <System.RegularExpressions.hpp>
#pragma hdrstop
#include <pngimage.hpp>
#include "Registracija.h"
#include "Login.h"
#include "id.h"
#include "static.h"
#include "logoviXML.h"
#include <IniFiles.hpp>
#include <registry.hpp>
#include "Dinamicki.h"
#include ".\DLLForma\Greska.h"
#include ".\DLLForma\Uspjesno.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma link "uTPLb_BaseNonVisualComponent"
#pragma link "uTPLb_CryptographicLibrary"
#pragma link "uTPLb_Hash"
#pragma resource "*.dfm"
TForm2 *Form2;
//---------------------------------------------------------------------------
void translateForm(TForm* Form, String Language, const std::map<String, std::map<String, String>>& translation){
	for(int i = 0; i < Form->ComponentCount; i++)
        for(auto it_ComponentName = translation.begin(); it_ComponentName != translation.end(); it_ComponentName++)
			if(Form->Components[i]->Name == it_ComponentName->first)
                for(auto it_Language = it_ComponentName->second.begin(); it_Language != it_ComponentName->second.end(); it_Language++)
					if(it_Language->first == Language)
                        if(IsPublishedProp(Form->Components[i], "Caption"))
                            SetPropValue(Form->Components[i], "Caption", it_Language->second);
}
        int korisnikID=0;
__fastcall TForm2::TForm2(TComponent* Owner)
: TForm(Owner)
{
	translation["Registiraj"] = {
		{"EN", "Sign up:"},
		{"HR", "Registriraj se:"}
	};
	translation["Label1"] = {
		{"EN", "Name:"},
		{"HR", "Ime:"}
	};
    translation["Label2"] = {
		{"EN", "Surname:"},
		{"HR", "Prezime:"}
	};
    translation["Label4"] = {
		{"EN", "Password:"},
		{"HR", "Lozinka:"}
	};
	translation["Label5"] = {
		{"EN", "Language:"},
		{"HR", "Jezik:"}
	};
    translation["Label7"] = {
		{"EN", "Driving license number:"},
		{"HR", "Broj vozaèke:"}
	};
	translation["Povratak"] = {
		{"EN","Back"},
		{"HR","Povratak"}
    } ;
}
String Stream_To_Hex(TStream* stream) {
    stream->Position = 0;
    String result = "";
	unsigned char byte;

    while (stream->Read(&byte, 1) == 1) {
        result += IntToHex(byte, 2);
    }
    return result;
}
void __fastcall TForm2::RegistirajClick(TObject *Sender)
{
	String email=EditEmail->Text.Trim();
    String txt="";
	String vozacka=EditBrVozacke->Text;
	PrijavaKorisnik korisnik(email, vozacka);
	if(Trim(EditIme->Text).IsEmpty() || Trim(EditPrezime->Text).IsEmpty()){
		txt=txt+"Nisi upisao ime ili prezime.\n";
	}
	if(Trim(EditEmail->Text).IsEmpty()){
		txt=txt+"Nisi upisao email.\n";
	}
	if(Trim(EditLozinka->Text).Length()<8){
		txt=txt+"Lozinka mora imati minimalno 8 znakova.\n";
	}
	if (!korisnik.ProvjeraEmail()) {
		txt=txt+"Email nije u @gmail.com formatu.\n";
	}
	if (!korisnik.ProvjeraVozacka8()) {
		txt=txt+"Vozacka mora imati 8 brojeva.\n";
	}
	if (!korisnik.ProvjeraVozackaBrojevi()) {
        txt=txt+"Vozaèka sadrži samo brojeve.\n";
	}
	if(txt!=""){
            HINSTANCE hInstDLL = LoadLibrary(L"mydll.dll");
			if (hInstDLL == NULL) {
				ShowMessage("Ne može uèitati DLL.");
			}
			else {
				TDLLForm1* Form = new TDLLForm1(this);
				Form->Label1->Caption =txt;
				Form->Show();
				FreeLibrary(hInstDLL);
			}
	}else {
		String email=EditEmail->Text.Trim();
		String lozinka=EditLozinka->Text.Trim();

		Hash2->HashString(email, TEncoding::UTF8);
		String sol=Stream_To_Hex(Hash2->HashOutputValue);
		String hashUnesene=lozinka+sol;
		String hashUnesene2=hashUnesene+Random(50);
		Hash1->HashString(hashUnesene2,TEncoding::UTF8);
		String hashUnesene3=Stream_To_Hex(Hash1->HashOutputValue);
		TKorisnici->Append();

		TKorisnici->FieldByName("Ime")->AsString = EditIme->Text;
		TKorisnici->FieldByName("Prezime")->AsString = EditPrezime->Text;
		TKorisnici->FieldByName("Email")->AsString = EditEmail->Text;
		TKorisnici->FieldByName("Lozinka")->AsString = hashUnesene3;
		TKorisnici->FieldByName("Vozacka_Dozvola")->AsString = EditBrVozacke->Text;
		TKorisnici->FieldByName("Tip")->AsString = "Korisnik";
		TKorisnici->Post();
		TRegistry *reg=new TRegistry;
		reg->RootKey=HKEY_CURRENT_USER;
		UnicodeString  mykey="SOFTWARE\\MojaAplikacija";
		if(reg->OpenKey(mykey,true)){
			reg->WriteString("Zadnjiemail",EditEmail->Text);
		}
		reg->CloseKey();
		if (TKorisnici->Locate("Email", email, TLocateOptions())) {
		korisnikID = TKorisnici->FieldByName("Korisnik_ID")->AsInteger;
        }
        _di_IXMLlogoviType Logovi= Getlogovi(XMLDocument1);
		_di_IXMLlogType Log= Logovi->Add();
		String today = FormatDateTime(L"yyyy-mm-dd", Date());
		Log->datum = today;
		Log->ID=korisnikID;
		Log->aktivnost="Registracija";
		XMLDocument1->SaveToFile(XMLDocument1->FileName);
		Hide();
		Form1->Show();
		HINSTANCE hInstDLL = LoadLibrary(L"mydll.dll");
			if (hInstDLL == NULL) {
				ShowMessage("Ne može uèitati DLL.");
			}
			else {
				TDLLForm2* Form = new TDLLForm2(this);
				Form->Label1->Caption = "Uspješno ste se registrirali "+EditIme->Text+" "+EditPrezime->Text+".";
				Form->Show();
				FreeLibrary(hInstDLL);
			}
	}
}

void __fastcall TForm2::FormCreate(TObject *Sender)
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

//---------------------------------------------------------------------------

void __fastcall TForm2::FormShow(TObject *Sender)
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

void __fastcall TForm2::PovratakClick(TObject *Sender)
{
	Hide();
    Form1->Show();
}
//---------------------------------------------------------------------------

void __fastcall TForm2::FormClose(TObject *Sender, TCloseAction &Action)
{
Application->Terminate();
}
//---------------------------------------------------------------------------

