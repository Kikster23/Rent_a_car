//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "MainAdmin.h"
#include  "Pregled_Korisnika.h"
#include "Pregled_Rezervacija.h"
#include "Pregled_Logova.h"
#include "Pregled_vozila.h"
#include "Pregled_Lokacija_Poslovnica.h"
#include "id.h"
#include "Login.h"
#include <IniFiles.hpp>
#include <registry.hpp>
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm3 *Form3;
//---------------------------------------------------------------------------
__fastcall TForm3::TForm3(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm3::PregledKorisnikaClick(TObject *Sender)
{
  Hide();
  Form6->Show();
}
//---------------------------------------------------------------------------

void __fastcall TForm3::PregledVozilaClick(TObject *Sender)
{
  Hide();
Form7->Show();
}
//---------------------------------------------------------------------------

void __fastcall TForm3::PregledRezervacijaClick(TObject *Sender)
{
  Hide();
  Form8->Show();
}
//---------------------------------------------------------------------------

void __fastcall TForm3::PregledLogovaClick(TObject *Sender)
{
  Hide();
  Form9->Show();
}
//---------------------------------------------------------------------------

void __fastcall TForm3::LokacijePoslovnicaClick(TObject *Sender)
{
  Hide();
  Form10->Show();
}
//---------------------------------------------------------------------------


void __fastcall TForm3::OdjavaClick(TObject *Sender)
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



void __fastcall TForm3::FormClose(TObject *Sender, TCloseAction &Action)
{
Application->Terminate();
}
//---------------------------------------------------------------------------

