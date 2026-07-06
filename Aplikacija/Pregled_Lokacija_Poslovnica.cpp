//---------------------------------------------------------------------------

#include <vcl.h>
#include <System.JSON.hpp>
#include <memory>
#pragma hdrstop

#include "Pregled_Lokacija_Poslovnica.h"
#include "MainAdmin.h"
#include "id.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm10 *Form10;
//---------------------------------------------------------------------------
__fastcall TForm10::TForm10(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm10::PovratakClick(TObject *Sender)
{
	Hide();
	Form3->Show();
}
//---------------------------------------------------------------------------

void __fastcall TForm10::UcitajClick(TObject *Sender)
{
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
jsonDoc = "{";
jsonDoc += "\"lokacije\":";
jsonDoc += "[";

for (int i = 0; i < ListView1->Items->Count; i++) {
    jsonDoc +=
        "{"
        "\"grad\":\""           + ListView1->Items->Item[i]->Caption                            + "\","
        "\"adresa\":\""         + ListView1->Items->Item[i]->SubItems->Strings[0]               + "\","
        "\"broj_telefona\":\""  + ListView1->Items->Item[i]->SubItems->Strings[1]               + "\","
        "\"radno_vrijeme\":\""  + ListView1->Items->Item[i]->SubItems->Strings[2]               + "\""
        "}";

    jsonDoc += (i + 1 != ListView1->Items->Count) ? "," : "";
}

jsonDoc += "]";
jsonDoc += "}";
jsonDoc = ( (TJSONObject*)TJSONObject::ParseJSONValue(jsonDoc) )->Format(2);

std::unique_ptr<TStringStream> ss(new TStringStream);
ss->WriteString(jsonDoc);
ss->SaveToFile("lokacije.json");
}
}
//---------------------------------------------------------------------------

void __fastcall TForm10::DodajClick(TObject *Sender)
{
	ListView1->Items->Add();
    int zadnjii=ListView1->Items->Count-1;
	ListView1->Items->Item[zadnjii]->Caption = EditGrad->Text;
	ListView1->Items->Item[zadnjii]->SubItems->Add(EditAdresa->Text);
	ListView1->Items->Item[zadnjii]->SubItems->Add(EditBrTel->Text);
	ListView1->Items->Item[zadnjii]->SubItems->Add(EditVrijeme->Text);
    String jsonDoc;
jsonDoc = "{";
jsonDoc += "\"lokacije\":";
jsonDoc += "[";

for (int i = 0; i < ListView1->Items->Count; i++) {
    jsonDoc +=
        "{"
        "\"grad\":\""           + ListView1->Items->Item[i]->Caption                            + "\","
        "\"adresa\":\""         + ListView1->Items->Item[i]->SubItems->Strings[0]               + "\","
        "\"broj_telefona\":\""  + ListView1->Items->Item[i]->SubItems->Strings[1]               + "\","
        "\"radno_vrijeme\":\""  + ListView1->Items->Item[i]->SubItems->Strings[2]               + "\""
        "}";

    jsonDoc += (i + 1 != ListView1->Items->Count) ? "," : "";
}

jsonDoc += "]";
jsonDoc += "}";
jsonDoc = ( (TJSONObject*)TJSONObject::ParseJSONValue(jsonDoc) )->Format(2);

std::unique_ptr<TStringStream> ss(new TStringStream);
ss->WriteString(jsonDoc);
ss->SaveToFile("lokacije.json");
}
//---------------------------------------------------------------------------

void __fastcall TForm10::ObrisiClick(TObject *Sender)
{
	ListView1->DeleteSelected();
    String jsonDoc;
jsonDoc = "{";
jsonDoc += "\"lokacije\":";
jsonDoc += "[";

for (int i = 0; i < ListView1->Items->Count; i++) {
    jsonDoc +=
        "{"
        "\"grad\":\""           + ListView1->Items->Item[i]->Caption                            + "\","
        "\"adresa\":\""         + ListView1->Items->Item[i]->SubItems->Strings[0]               + "\","
        "\"broj_telefona\":\""  + ListView1->Items->Item[i]->SubItems->Strings[1]               + "\","
        "\"radno_vrijeme\":\""  + ListView1->Items->Item[i]->SubItems->Strings[2]               + "\""
        "}";

    jsonDoc += (i + 1 != ListView1->Items->Count) ? "," : "";
}

jsonDoc += "]";
jsonDoc += "}";
jsonDoc = ( (TJSONObject*)TJSONObject::ParseJSONValue(jsonDoc) )->Format(2);

std::unique_ptr<TStringStream> ss(new TStringStream);
ss->WriteString(jsonDoc);
ss->SaveToFile("lokacije.json");
}
//---------------------------------------------------------------------------

void __fastcall TForm10::UrediClick(TObject *Sender)
{
	int zadnjii = ListView1->Selected->Index;
	ListView1->Items->Item[zadnjii]->Caption = EditGrad->Text;
	ListView1->Items->Item[zadnjii]->SubItems->Strings[0]=EditAdresa->Text;
	ListView1->Items->Item[zadnjii]->SubItems->Strings[1]=EditBrTel->Text;
	ListView1->Items->Item[zadnjii]->SubItems->Strings[2]=EditVrijeme->Text;
	String jsonDoc;
jsonDoc = "{";
jsonDoc += "\"lokacije\":";
jsonDoc += "[";

for (int i = 0; i < ListView1->Items->Count; i++) {
    jsonDoc +=
        "{"
        "\"grad\":\""           + ListView1->Items->Item[i]->Caption                            + "\","
        "\"adresa\":\""         + ListView1->Items->Item[i]->SubItems->Strings[0]               + "\","
        "\"broj_telefona\":\""  + ListView1->Items->Item[i]->SubItems->Strings[1]               + "\","
        "\"radno_vrijeme\":\""  + ListView1->Items->Item[i]->SubItems->Strings[2]               + "\""
        "}";

    jsonDoc += (i + 1 != ListView1->Items->Count) ? "," : "";
}

jsonDoc += "]";
jsonDoc += "}";
jsonDoc = ( (TJSONObject*)TJSONObject::ParseJSONValue(jsonDoc) )->Format(2);

std::unique_ptr<TStringStream> ss(new TStringStream);
ss->WriteString(jsonDoc);
ss->SaveToFile("lokacije.json");
}
//---------------------------------------------------------------------------

void __fastcall TForm10::FormClose(TObject *Sender, TCloseAction &Action)
{
Application->Terminate();
}
//---------------------------------------------------------------------------

