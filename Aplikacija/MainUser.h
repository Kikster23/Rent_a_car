//---------------------------------------------------------------------------

#ifndef MainUserH
#define MainUserH
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Data.DB.hpp>
#include <Data.Win.ADODB.hpp>
#include <Vcl.ExtCtrls.hpp>
#include <map>
//---------------------------------------------------------------------------
class TForm4 : public TForm
{
__published:	// IDE-managed Components
	TButton *MojeRezervacije;
	TButton *NovaRezervacija;
	TButton *Odjava;
	TButton *LokacijaPoslovnica;
	TButton *Katalog;
	TADOQuery *ADOQuery1;
	TADOConnection *ADOConnection1;
	TImage *Image1;
	TLabel *Label3;
	TComboBox *ComboJezik;
	TLabel *Label4;
	TComboBox *ComboBox1;
	void __fastcall NovaRezervacijaClick(TObject *Sender);
	void __fastcall MojeRezervacijeClick(TObject *Sender);
	void __fastcall LokacijaPoslovnicaClick(TObject *Sender);
	void __fastcall KatalogClick(TObject *Sender);
	void __fastcall FormCreate(TObject *Sender);
	void __fastcall ComboJezikChange(TObject *Sender);
	void __fastcall FormShow(TObject *Sender);
	void __fastcall OdjavaClick(TObject *Sender);
	void __fastcall ComboBox1Change(TObject *Sender);
	void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
private:	// User declarations
public:		// User declarations
	std::map<String, std::map<String, String>> translation;
	__fastcall TForm4(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm4 *Form4;
//---------------------------------------------------------------------------
#endif
