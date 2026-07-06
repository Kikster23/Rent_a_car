object Form1: TForm1
  Left = 0
  Top = 0
  Caption = 'Login'
  ClientHeight = 449
  ClientWidth = 402
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  OnClose = FormClose
  OnCreate = FormCreate
  OnShow = FormShow
  TextHeight = 15
  object Label1: TLabel
    Left = 82
    Top = 176
    Width = 53
    Height = 21
    Caption = 'E-mail:'
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -16
    Font.Name = 'Segoe UI'
    Font.Style = [fsBold]
    ParentFont = False
  end
  object Label2: TLabel
    Left = 82
    Top = 272
    Width = 63
    Height = 21
    Caption = 'Lozinka:'
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -16
    Font.Name = 'Segoe UI'
    Font.Style = [fsBold]
    ParentFont = False
  end
  object Label3: TLabel
    Left = 248
    Top = 8
    Width = 43
    Height = 21
    Caption = 'Jezik:'
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -16
    Font.Name = 'Segoe UI'
    Font.Style = [fsBold]
    ParentFont = False
  end
  object Image1: TImage
    Left = 104
    Top = 35
    Width = 121
    Height = 110
    Proportional = True
    Stretch = True
  end
  object Label4: TLabel
    Left = 248
    Top = 72
    Width = 45
    Height = 21
    Caption = 'Tema:'
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -16
    Font.Name = 'Segoe UI'
    Font.Style = [fsBold]
    ParentFont = False
  end
  object EditEmail: TEdit
    Left = 82
    Top = 211
    Width = 209
    Height = 23
    TabOrder = 0
    OnClick = EditEmailClick
  end
  object EditLozinka: TEdit
    Left = 82
    Top = 299
    Width = 209
    Height = 23
    PasswordChar = '*'
    TabOrder = 1
  end
  object Prijava: TButton
    Left = 74
    Top = 365
    Width = 97
    Height = 57
    Caption = 'Prijava'
    Font.Charset = EASTEUROPE_CHARSET
    Font.Color = clWindowText
    Font.Height = -24
    Font.Name = 'Segoe UI Semibold'
    Font.Style = [fsBold]
    ParentFont = False
    TabOrder = 2
    OnClick = PrijavaClick
  end
  object Registracija: TButton
    Left = 248
    Top = 370
    Width = 99
    Height = 57
    Caption = 'Registracija'
    TabOrder = 3
    OnClick = RegistracijaClick
  end
  object ComboJezik: TComboBox
    Left = 248
    Top = 35
    Width = 119
    Height = 23
    ItemIndex = 0
    TabOrder = 4
    Text = 'HR'
    OnChange = ComboJezikChange
    Items.Strings = (
      'HR'
      'EN')
  end
  object CheckBox1: TCheckBox
    Left = 82
    Top = 336
    Width = 97
    Height = 17
    Caption = 'Zapamti me'
    TabOrder = 5
  end
  object Panel1: TPanel
    Left = 82
    Top = 237
    Width = 211
    Height = 29
    Caption = 'Panel1'
    TabOrder = 6
    Visible = False
    OnClick = Panel1Click
  end
  object ComboBox1: TComboBox
    Left = 248
    Top = 99
    Width = 119
    Height = 23
    ItemIndex = 0
    TabOrder = 7
    Text = 'Svjetla'
    OnChange = ComboBox1Change
    Items.Strings = (
      'Svjetla'
      'Tamna')
  end
  object ADOConnection1: TADOConnection
    Connected = True
    ConnectionString = 
      'Provider=Microsoft.Jet.OLEDB.4.0;Data Source=C:\Users\Kiki\Docum' +
      'ents\Aplikacija\Baza_Aplikacija.mdb;Persist Security Info=False'
    LoginPrompt = False
    Mode = cmShareDenyNone
    Provider = 'Microsoft.Jet.OLEDB.4.0'
    Left = 16
    Top = 8
  end
  object ADOQuery1: TADOQuery
    Connection = ADOConnection1
    Parameters = <>
    Left = 120
    Top = 8
  end
  object Hash1: THash
    CryptoLibrary = CryptographicLibrary1
    Left = 344
    Top = 152
    HashId = 'native.hash.SHA-256'
  end
  object Hash2: THash
    CryptoLibrary = CryptographicLibrary1
    Left = 280
    Top = 152
    HashId = 'native.hash.MD5'
  end
  object CryptographicLibrary1: TCryptographicLibrary
    Left = 40
    Top = 96
  end
  object XMLDocument1: TXMLDocument
    Active = True
    FileName = 'C:\Users\Kiki\Documents\Aplikacija\logovi.xml'
    Left = 320
    Top = 232
    DOMVendorDesc = 'MSXML'
  end
  object Hash3: THash
    CryptoLibrary = CryptographicLibrary1
    Left = 344
    Top = 216
    HashId = 'native.hash.SHA-256'
  end
end
