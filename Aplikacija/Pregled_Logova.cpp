//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Pregled_Logova.h"
#include "MainAdmin.h"
#include "id.h"
#include "logoviXML.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm9 *Form9;
//---------------------------------------------------------------------------
__fastcall TForm9::TForm9(TComponent* Owner)
	: TForm(Owner)
{
}
void __fastcall TForm9::PovratakClick(TObject *Sender)
{
Hide();
	Form3->Show();
}
//---------------------------------------------------------------------------


void __fastcall TForm9::UcitajClick(TObject *Sender)
{
	_di_IXMLlogoviType Logovi= Getlogovi(XMLDocument1);

	ListView1->Items->Clear();
	for(int i=0;i<Logovi->Count;i++){
		ListView1->Items->Add();
		ListView1->Items->Item[i]->Caption=Logovi->log[i]->datum;
		ListView1->Items->Item[i]->SubItems->Add(Logovi->log[i]->ID);
        ListView1->Items->Item[i]->SubItems->Add(Logovi->log[i]->aktivnost);
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm9::DodajClick(TObject *Sender)
{
	  _di_IXMLlogoviType Logovi= Getlogovi(XMLDocument1);
	  _di_IXMLlogType Log= Logovi->Add();
	  if(EditAktivnost->Text.IsEmpty() || EditKorisnik->Text.IsEmpty()){
        ShowMessage("Nisi upisao aktivnost ili ID.");
	  }else{
		  Log->datum=DateTimeDatum->Date;
		  Log->ID=EditKorisnik->Text;
		  Log->aktivnost=EditAktivnost->Text;
		   XMLDocument1->SaveToFile(XMLDocument1->FileName);
	  }
}
//---------------------------------------------------------------------------

void __fastcall TForm9::IzbrišiClick(TObject *Sender)
{
		_di_IXMLlogoviType Logovi= Getlogovi(XMLDocument1);
		Logovi->Delete(ListView1->ItemIndex);
}
//---------------------------------------------------------------------------

void __fastcall TForm9::UrediClick(TObject *Sender)
{
    if(ListView1->Selected == NULL) return;

	_di_IXMLlogoviType Logovi= Getlogovi(XMLDocument1);
	_di_IXMLlogType log=Logovi->log[ListView1->Selected->Index];

	log->datum=DateTimeDatum->Date;
		  log->ID=EditKorisnik->Text;
		  log->aktivnost=EditAktivnost->Text;
		  XMLDocument1->SaveToFile(XMLDocument1->FileName);


}
//---------------------------------------------------------------------------


void __fastcall TForm9::FormClose(TObject *Sender, TCloseAction &Action)
{
Application->Terminate();
}
//---------------------------------------------------------------------------

