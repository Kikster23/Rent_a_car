//---------------------------------------------------------------------------

#ifndef GreskaH
#define GreskaH
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.ExtCtrls.hpp>
//---------------------------------------------------------------------------
#ifdef EXPORTS
  #define DLL_EXPORT __declspec(dllexport)
#else
  #define DLL_EXPORT __declspec(dllimport)
#endif

class DLL_EXPORT TDLLForm1 : public TForm
{
__published:	// IDE-managed Components
	TLabel *Label1;
	TImage *Image1;
	void __fastcall FormCreate(TObject *Sender);
	void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
private:	// User declarations
public:		// User declarations
	__fastcall TDLLForm1(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern DLL_EXPORT  TDLLForm1 *DLLForm1;
//---------------------------------------------------------------------------
#endif
