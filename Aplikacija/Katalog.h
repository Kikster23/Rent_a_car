//---------------------------------------------------------------------------

#ifndef KatalogH
#define KatalogH
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.ComCtrls.hpp>
#include <IdBaseComponent.hpp>
#include <IdComponent.hpp>
#include <IdHTTP.hpp>
#include <IdTCPClient.hpp>
#include <IdTCPConnection.hpp>
#include <IdIntercept.hpp>
#include <IdInterceptThrottler.hpp>
#include <IdIOHandler.hpp>
#include <IdIOHandlerSocket.hpp>
#include <IdIOHandlerStack.hpp>
#include <IdSSL.hpp>
#include <IdSSLOpenSSL.hpp>
#include <map>
//---------------------------------------------------------------------------
class TForm11 : public TForm
{
__published:	// IDE-managed Components
	TButton *Preuzmi;
	TButton *Brzina2;
	TButton *Brzina1;
	TButton *BezOgranicenja;
	TLabel *LabelPostotak;
	TProgressBar *ProgressBar1;
	TButton *Povratak;
	TIdHTTP *Internet;
	TIdSSLIOHandlerSocketOpenSSL *IdSSLIOHandlerSocketOpenSSL1;
	TIdInterceptThrottler *IdInterceptThrottler1;
	void __fastcall PreuzmiClick(TObject *Sender);
	void __fastcall PovratakClick(TObject *Sender);
	void __fastcall InternetWorkBegin(TObject *ASender, TWorkMode AWorkMode, __int64 AWorkCountMax);
	void __fastcall InternetWork(TObject *ASender, TWorkMode AWorkMode, __int64 AWorkCount);
	void __fastcall Brzina1Click(TObject *Sender);
	void __fastcall Brzina2Click(TObject *Sender);
	void __fastcall BezOgranicenjaClick(TObject *Sender);
	void __fastcall FormShow(TObject *Sender);
	void __fastcall FormClose(TObject *Sender, TCloseAction &Action);





private:	// User declarations
public:		// User declarations
	std::map<String, std::map<String, String>> translation;
	__fastcall TForm11(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm11 *Form11;
//---------------------------------------------------------------------------
#endif
