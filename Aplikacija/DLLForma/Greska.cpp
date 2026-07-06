//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop
#include <jpeg.hpp>

#include "Greska.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TDLLForm1 *DLLForm1;
//---------------------------------------------------------------------------
__fastcall TDLLForm1::TDLLForm1(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TDLLForm1::FormCreate(TObject *Sender)
{
	HINSTANCE jpgDll;
    if((jpgDll = LoadLibrary(L"mydll.dll"))==NULL) {
        ShowMessage("Cannot load mydll.dll!");
        return;
    }
    TResourceStream* rs = new TResourceStream((int)jpgDll, "UPOZORENJE", RT_RCDATA);
    Image1->Picture->LoadFromStream(rs);
    delete rs;
    FreeLibrary(jpgDll);
}
//---------------------------------------------------------------------------
void __fastcall TDLLForm1::FormClose(TObject *Sender, TCloseAction &Action)
{
    Application->Terminate();
}
//---------------------------------------------------------------------------

