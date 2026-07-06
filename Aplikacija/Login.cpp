//---------------------------------------------------------------------------

#include <vcl.h>
#include <stdio.h>
#pragma hdrstop
#include <pngimage.hpp>
#include <map>
#include "Login.h"
#include "Registracija.h"
#include "MainUser.h"
#include "MainAdmin.h"
#include "id.h"
#include "logoviXML.h"
#include <IniFiles.hpp>
#include <registry.hpp>
#include "Dinamicki.h"
#include ".\DLLForma\Greska.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma link "uTPLb_BaseNonVisualComponent"
#pragma link "uTPLb_CryptographicLibrary"
#pragma link "uTPLb_Hash"
#pragma resource "*.dfm"
TForm1 *Form1;

class Login{
	public:
	Login();
	Login(String i,String p){
	ime=i;
	prezime=p;
	}
	String ime,prezime;
	String Pozdrav(){
    TIniFile *ini = new TIniFile(GetCurrentDir() + "\\jezik.INI");
	String jezik= ini->ReadString("Postavke", "Jezik",0);
	delete ini;
	if(jezik =="HR"){
		return "Pozdrav "+ime+" "+prezime;
	}else {
        return "Hello " +ime+" "+prezime;
    }
	}
	void Prikazi(String p){
    ShowMessage(p);
	}
};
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
__fastcall TForm1::TForm1(TComponent* Owner)
	: TForm(Owner)
{
	translation["Label3"] = {
		{"EN", "Language:"},
		{"HR", "Jezik:"}
	};
	translation["Label2"] = {
		{"EN", "Password:"},
		{"HR", "Lozinka:"}
	};
	translation["Prijava"] = {
		{"EN", "Log in:"},
		{"HR", "Prijava:"}
	};
    translation["Registracija"] = {
		{"EN", "Sign up:"},
		{"HR", "Registracija:"}
	};
	translation["CheckBox1"] = {
		{"EN", "Remember me:"},
		{"HR", "Zapamti me:"}
	};
}
//---------------------------------------------------------------------------
void __fastcall TForm1::RegistracijaClick(TObject *Sender)
{
	Hide();
	Form2->Show();
}
//---------------------------------------------------------------------------
String Stream_To_Hex(TStream* stream) {
    stream->Position = 0;
    String result = "";
    unsigned char byte;

    while (stream->Read(&byte, 1) == 1) {
        result += IntToHex(byte, 2);
    }
    return result;
}
bool isLozinkaTocna = false;
void __fastcall TForm1::PrijavaClick(TObject *Sender)
{
	String unesenaLozinka = EditLozinka->Text.Trim();
	String email=EditEmail->Text.Trim();
    ADOQuery1->Close();
	ADOQuery1->SQL->Text =
		"SELECT Lozinka, Tip,Korisnik_ID,Ime,Prezime FROM Korisnici WHERE Email=:email";
    ADOQuery1->Parameters->ParamByName("Email")->Value = EditEmail->Text.Trim();
    ADOQuery1->Open();

    if (ADOQuery1->RecordCount == 1)
	{
		String hashLozinka = ADOQuery1->FieldByName("Lozinka")->AsString;
		String tipKorisnika = ADOQuery1->FieldByName("Tip")->AsString;
		String ime= ADOQuery1->FieldByName("Ime")->AsString;
        String prezime= ADOQuery1->FieldByName("Prezime")->AsString;
		int id = ADOQuery1->FieldByName("Korisnik_ID")->AsInteger;
		Hash2->HashString(email, TEncoding::UTF8);
		String sol=Stream_To_Hex(Hash2->HashOutputValue);
		String hashUnesene=unesenaLozinka+sol;
		for(int i=0;i<=49;i++){
		String hashUnesene2=hashUnesene+i;
		Hash1->HashString(hashUnesene2,TEncoding::UTF8);
		String hashUnesene3=Stream_To_Hex(Hash1->HashOutputValue);

		if (hashUnesene3 == hashLozinka)
		{
			_di_IXMLlogoviType Logovi= Getlogovi(XMLDocument1);
			_di_IXMLlogType Log= Logovi->Add();
            String today = FormatDateTime(L"yyyy-mm-dd", Date());
			Log->datum = today;
			Log->ID=IntToStr(id);
			Log->aktivnost="Prijava";
            XMLDocument1->SaveToFile(XMLDocument1->FileName);
			TRegistry *reg= new TRegistry;
			reg->RootKey=HKEY_CURRENT_USER;
			UnicodeString  MyKey="SOFTWARE\\MojaAplikacija";
			reg->CreateKey(MyKey);
			if(reg->OpenKey(MyKey,true)){
				if(CheckBox1->Checked){
					reg->WriteInteger("ID",id);
				}else{
                    reg->WriteInteger("ID",0);
				}
				reg->CloseKey();
			}
            delete reg;
			if (tipKorisnika == "Admin") {
                TrenutniID=id;
				Form3->Show();
			} else {
				Login p(ime,prezime);
                p.Prikazi(p.Pozdrav());
				TrenutniID=id;
                Form4->Show();
			}
            isLozinkaTocna=true;
            this->Hide();
		}
		}
         if (!isLozinkaTocna) {
            HINSTANCE hInstDLL = LoadLibrary(L"mydll.dll");
            if (hInstDLL == NULL) {
                ShowMessage("Ne može uèitati DLL.");
            }
            else {
                TDLLForm1* Form = new TDLLForm1(this);
                Form->Label1->Caption = "Pogrešna lozinka.";
                Form->Show();
				FreeLibrary(hInstDLL);
            }
        }
	}else{
		HINSTANCE hInstDLL = LoadLibrary(L"mydll.dll");
		if (hInstDLL == NULL)
		{
		ShowMessage("Ne moze ucitati.");
		}
		TDLLForm1* Form = new TDLLForm1(this);
		Form->Label1->Caption="Ne postoji email.";
		Form->Show();
        FreeLibrary(hInstDLL);

	}
}
//---------------------------------------------------------------------------


void __fastcall TForm1::FormCreate(TObject *Sender)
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
	TIniFile *ini = new TIniFile(GetCurrentDir() + "\\jezik.INI");
	String jezik= ini->ReadString("Postavke", "Jezik",0);
	delete ini;
	translateForm(this,jezik,translation);
    int savedId = 0;
	{
		TRegistry *reg= new TRegistry;
		reg->RootKey = HKEY_CURRENT_USER;
		UnicodeString mykey="SOFTWARE\\MojaAplikacija";
		if(reg->KeyExists(mykey)){
			if(reg->OpenKey(mykey,true)){
			savedId=reg->ReadInteger("ID");
			}
		}
	}
	if (savedId > 0) {
        ADOQuery1->Close();
        ADOQuery1->SQL->Text =
			"SELECT Tip FROM Korisnici WHERE Korisnik_ID = :Korisnik_ID";
		ADOQuery1->Parameters->ParamByName("Korisnik_ID")->Value = savedId;
        ADOQuery1->Open();

		if (!ADOQuery1->Eof) {
			TrenutniID = savedId;
			Hide();
			String tip = ADOQuery1->FieldByName("Tip")->AsString;
			if (tip == "Admin"){
            if (!Form3) Application->CreateForm(__classid(TForm3), &Form3);
				Form3->Show();
			}else{
            	if (!Form4) Application->CreateForm(__classid(TForm4), &Form4);
				Form4->Show();
			}return;
		}
	}
    int idx = ComboJezik->Items->IndexOf(jezik);
	ComboJezik->ItemIndex = (idx >= 0) ? idx : 0;
}
//---------------------------------------------------------------------------

void __fastcall TForm1::ComboJezikChange(TObject *Sender)
{
	translateForm(this,ComboJezik->Text,translation);
    TIniFile *ini = new TIniFile(GetCurrentDir() + "\\jezik.INI");
	ini->WriteString("Postavke", "Jezik",ComboJezik->Text);
	delete ini;
}
//---------------------------------------------------------------------------

void __fastcall TForm1::FormClose(TObject *Sender, TCloseAction &Action)
{
	TIniFile *ini = new TIniFile(GetCurrentDir() + "\\jezik.INI");
	ini->WriteString("Postavke", "Jezik",ComboJezik->Text);
	delete ini;
    	TRegistry *reg=new TRegistry;
		reg->RootKey=HKEY_CURRENT_USER;
		UnicodeString  mykey="SOFTWARE\\MojaAplikacija";
		if(reg->OpenKey(mykey,true)){
			reg->WriteString("Zadnjiemail","");
		}
		reg->CloseKey();
        Application->Terminate();
}
//---------------------------------------------------------------------------
String zadnjiemail="";
void __fastcall TForm1::FormShow(TObject *Sender)
{
        TRegistry *reg= new TRegistry;
		reg->RootKey = HKEY_CURRENT_USER;
		UnicodeString mykey="SOFTWARE\\MojaAplikacija";
		if(reg->KeyExists(mykey)){
			if(reg->OpenKey(mykey,true)){
			zadnjiemail=reg->ReadString("Zadnjiemail");
			}
		}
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




//---------------------------------------------------------------------------

void __fastcall TForm1::Panel1Click(TObject *Sender)
{
    	EditEmail->Text = Panel1->Caption;
        EditEmail->SetFocus();
}
//---------------------------------------------------------------------------


void __fastcall TForm1::EditEmailClick(TObject *Sender)
{
		Panel1->Caption = zadnjiemail;
		Panel1->Visible = !zadnjiemail.IsEmpty();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::ComboBox1Change(TObject *Sender)
{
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

