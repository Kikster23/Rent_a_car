#include <vcl.h>
#pragma hdrstop

#include "FormIzvjestaj.h"
#include <SHDocVw.hpp>
#include <System.IOUtils.hpp>
#pragma package(smart_init)
#pragma link "SHDocVw"
#pragma resource "*.dfm"

TForm5 *Form5;

__fastcall TForm5::TForm5(TComponent* Owner, TADOTable* vozilaTable, TADOTable* rezervacijeTable, TADOTable* korisniciTable)
    : TForm(Owner)
{
    if (vozilaTable->IsEmpty()) return;
    String imagePath = "";
    if (!vozilaTable->FieldByName("Slika")->IsNull) {
        TBlobField* blobField = (TBlobField*)vozilaTable->FieldByName("Slika");
        imagePath = ExtractFilePath(Application->ExeName) + "temp_vozilo.jpg";
        blobField->SaveToFile(imagePath);
    }

    String html = "<html><head><meta charset='UTF-8'><title>Izvještaj vozila</title></head><body>";
    html += "<table style='margin-right:120px;'><tr>";

    html += "<td valign='top' style='padding-right:80px'>";
    html += "<b>Marka:</b> " + vozilaTable->FieldByName("Marka")->AsString + "<br>";
    html += "<b>Model:</b> " + vozilaTable->FieldByName("Model")->AsString + "<br>";
    html += "<b>Registracija:</b> " + vozilaTable->FieldByName("Registracija")->AsString + "<br><br>";

    html += "<table border=1 cellpadding=4 cellspacing=0>";
    html += "<tr>"
            "<th>Ime</th><th>Prezime</th><th>Email</th>"
            "<th>Datum OD</th><th>Datum DO</th><th>Ukupna cijena</th></tr>";

    for (int i = 0; i < rezervacijeTable->RecordCount; i++) {
        rezervacijeTable->RecNo = i + 1;
        String korisnikId = rezervacijeTable->FieldByName("Korisnik_ID")->AsString;
        korisniciTable->First();
        korisniciTable->Locate("Korisnik_ID", korisnikId, TLocateOptions());

        html += "<tr>";
        html += "<td>" + korisniciTable->FieldByName("Ime")->AsString + "</td>";
        html += "<td>" + korisniciTable->FieldByName("Prezime")->AsString + "</td>";
        html += "<td>" + korisniciTable->FieldByName("Email")->AsString + "</td>";
        html += "<td>" + rezervacijeTable->FieldByName("Datum_OD")->AsString + "</td>";
        html += "<td>" + rezervacijeTable->FieldByName("Datum_Do")->AsString + "</td>";
        html += "<td>" + rezervacijeTable->FieldByName("Ukupna_Cijena")->AsString + "</td>";
        html += "</tr>";
    }
    html += "</table>";
    html += "</td>";

    html += "<td valign='middle'>";
    if (imagePath != "") {
        html += "<img src=\"" + imagePath + "\" height='220'>";
    }
    html += "</td>";

    html += "</tr></table>";
    html += "</body></html>";

    String tempFile = TPath::Combine(ExtractFilePath(Application->ExeName), "izvjestaj.html");
    TFile::WriteAllText(tempFile, html, TEncoding::UTF8);

    WebBrowser1->Navigate(tempFile);
}

void __fastcall TForm5::FormClose(TObject* Sender, TCloseAction &Action)
{
    Application->Terminate();
}



//---------------------------------------------------------------------------

void __fastcall TForm5::FormResize(TObject *Sender)
{
	int margin = 100;
	IzveziUPDF->Left = ClientWidth - IzveziUPDF->Width - margin;
	IzveziUPDF->Top = ClientHeight - IzveziUPDF->Height - margin;
	IzveziUPDF->BringToFront();
}
//---------------------------------------------------------------------------

void __fastcall TForm5::IzveziUPDFClick(TObject *Sender)
{
if (WebBrowser1->ControlInterface != NULL) {
        OleVariant vaIn = 0;
        OleVariant vaOut = 0;
        WebBrowser1->ControlInterface->ExecWB(
            6, 1, vaIn, vaOut);
    }
}
//---------------------------------------------------------------------------

