//---------------------------------------------------------------------------

#ifndef RezervacijaH
#define RezervacijaH
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.ComCtrls.hpp>
//---------------------------------------------------------------------------
class TForm5 : public TForm
{
__published:	// IDE-managed Components
	TLabel *Label1;
	TLabel *Label2;
	TDateTimePicker *DateTimeOd;
	TDateTimePicker *DateTimeDo;
	TLabel *Label3;
	TComboBox *ComboVozilo;
	TLabel *Label4;
	TEdit *EditCijena;
	TButton *Rezerviraj;
private:	// User declarations
public:		// User declarations
	__fastcall TForm5(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm5 *Form5;
//---------------------------------------------------------------------------
#endif
