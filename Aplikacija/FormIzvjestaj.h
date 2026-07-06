#ifndef Form5H
#define Form5H

#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <SHDocVw.hpp>
#include <Vcl.OleCtrls.hpp>
#include <ADODB.hpp>  // Potrebno za TADOTable

class TForm5 : public TForm
{
__published:
    TWebBrowser *WebBrowser1;
	TButton *IzveziUPDF;
	void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
	void __fastcall FormResize(TObject *Sender);
	void __fastcall IzveziUPDFClick(TObject *Sender);
public:
    __fastcall TForm5(TComponent* Owner, TADOTable* vozilaTable, TADOTable* rezervacijeTable, TADOTable* korisniciTable);
};

extern PACKAGE TForm5 *Form5;

#endif

