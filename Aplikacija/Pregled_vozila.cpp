//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop
#include<pngimage.hpp>
#include<jpeg.hpp>
#include<memory>
#include "Pregled_vozila.h"
#include "MainAdmin.h"
#include "id.h"
#include "Dinamicki.h"
#include "FormIzvjestaj.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm7 *Form7;
//---------------------------------------------------------------------------
__fastcall TForm7::TForm7(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm7::PovratakClick(TObject *Sender)
{
	Hide();
	Form3->Show();
}
//---------------------------------------------------------------------------


void __fastcall TForm7::DodajClick(TObject *Sender)
{

    AnsiString reg = EditRegistracija->Text;
	AnsiString vin = EditVIN->Text;
    ProvjeraVozila provjera(AnsiString(reg).c_str(), AnsiString(vin).c_str());

    bool regOk = provjera.provjeraRegistracije();
    bool vinBrojOk = provjera.provjeraVinBroja();
    bool vinDuzinaOk = provjera.provjeraDuzineVinBroja();
	AnsiString greske;

if (!regOk) {
    greske += "Registracija nije valjana.\n";
}
if (!vinBrojOk) {
    greske += "VIN broj nije valjan.\n";
}
if (!vinDuzinaOk) {
    greske += "VIN broj nema odgovarajuæu dužinu.\n";
}

if (greske != "") {
    ShowMessage(greske);
}
else {
	ADOTable1->Insert();
	ADOTable1->FieldByName("Marka")->AsString              = EditMarka->Text;
	ADOTable1->FieldByName("Model")->AsString              = EditModel->Text;
	ADOTable1->FieldByName("Registracija")->AsString       = EditRegistracija->Text;
	ADOTable1->FieldByName("VIN_broj")->AsString           = EditVIN->Text;
	ADOTable1->FieldByName("Godina_proizvodnje")->AsInteger= EditGodina->Text.ToInt();
	ADOTable1->FieldByName("Cijena_Dan")->AsFloat          = EditCijena->Text.ToDouble();
	ADOTable1->Post();
}
}
//---------------------------------------------------------------------------

void __fastcall TForm7::ObrišiClick(TObject *Sender)
{
	ADOTable1->Delete();
}
//---------------------------------------------------------------------------

void __fastcall TForm7::UrediClick(TObject *Sender)
{
	ADOTable1->Edit();
    ADOTable1->FieldByName("Marka")->AsString              = EditMarka->Text;
	ADOTable1->FieldByName("Model")->AsString              = EditModel->Text;
	ADOTable1->FieldByName("Registracija")->AsString       = EditRegistracija->Text;
	ADOTable1->FieldByName("VIN_broj")->AsString           = EditVIN->Text;
	ADOTable1->FieldByName("Godina_proizvodnje")->AsInteger= EditGodina->Text.ToInt();
	ADOTable1->FieldByName("Cijena_Dan")->AsFloat          = EditCijena->Text.ToDouble();
    ADOTable1->Post();
}
//---------------------------------------------------------------------------

void __fastcall TForm7::SpremiClick(TObject *Sender)
{
	if(OpenDialog1->Execute()){
		ADOTable1->Edit();
		static_cast<TBlobField*>(ADOTable1->FieldByName("Slika"))->LoadFromFile(OpenDialog1->FileName);
        ADOTable1->Post() ;
    }
}
//---------------------------------------------------------------------------

void __fastcall TForm7::FormClose(TObject *Sender, TCloseAction &Action)
{
Application->Terminate();
}
//---------------------------------------------------------------------------


void __fastcall TForm7::IzvjestajClick(TObject *Sender)
{
	TForm5 *frmIzvjestaj = new TForm5(this, ADOTable1, ADOTable2, ADOTable3);
    frmIzvjestaj->WindowState = wsMaximized;
    frmIzvjestaj->ShowModal();
    delete frmIzvjestaj;
}
//---------------------------------------------------------------------------

