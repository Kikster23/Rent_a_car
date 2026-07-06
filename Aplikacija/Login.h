//---------------------------------------------------------------------------

#ifndef LoginH
#define LoginH
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Data.DB.hpp>
#include <Data.Win.ADODB.hpp>
#include "uTPLb_BaseNonVisualComponent.hpp"
#include "uTPLb_CryptographicLibrary.hpp"
#include "uTPLb_Hash.hpp"
#include <Vcl.ExtCtrls.hpp>
#include <Xml.Win.msxmldom.hpp>
#include <Xml.XMLDoc.hpp>
#include <Xml.xmldom.hpp>
#include <Xml.XMLIntf.hpp>
#include <map>
//---------------------------------------------------------------------------
class TForm1 : public TForm
{
__published:	// IDE-managed Components
	TLabel *Label1;
	TLabel *Label2;
	TEdit *EditEmail;
	TEdit *EditLozinka;
	TButton *Prijava;
	TButton *Registracija;
	TComboBox *ComboJezik;
	TLabel *Label3;
	TADOConnection *ADOConnection1;
	TADOQuery *ADOQuery1;
	THash *Hash1;
	THash *Hash2;
	TCryptographicLibrary *CryptographicLibrary1;
	TImage *Image1;
	TCheckBox *CheckBox1;
	TPanel *Panel1;
	TXMLDocument *XMLDocument1;
	THash *Hash3;
	TLabel *Label4;
	TComboBox *ComboBox1;
	void __fastcall RegistracijaClick(TObject *Sender);
	void __fastcall PrijavaClick(TObject *Sender);
	void __fastcall FormCreate(TObject *Sender);
	void __fastcall ComboJezikChange(TObject *Sender);
	void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
	void __fastcall FormShow(TObject *Sender);
	void __fastcall Panel1Click(TObject *Sender);
	void __fastcall EditEmailClick(TObject *Sender);
	void __fastcall ComboBox1Change(TObject *Sender);
private:	// User declarations
public:		// User declarations
		std::map<String, std::map<String, String>> translation;
	__fastcall TForm1(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif
