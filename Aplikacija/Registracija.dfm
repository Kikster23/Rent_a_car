object Form2: TForm2
  Left = 0
  Top = 0
  Caption = 'Registracija'
  ClientHeight = 387
  ClientWidth = 483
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
    Left = 8
    Top = 32
    Width = 23
    Height = 15
    Caption = 'Ime:'
  end
  object Label2: TLabel
    Left = 8
    Top = 67
    Width = 45
    Height = 15
    Caption = 'Prezime:'
  end
  object Label3: TLabel
    Left = 8
    Top = 104
    Width = 37
    Height = 15
    Caption = 'E-mail:'
  end
  object Label4: TLabel
    Left = 8
    Top = 139
    Width = 43
    Height = 15
    Caption = 'Lozinka:'
  end
  object Label7: TLabel
    Left = 8
    Top = 184
    Width = 69
    Height = 15
    Caption = 'Broj voza'#269'ke:'
  end
  object Image1: TImage
    Left = 296
    Top = 104
    Width = 153
    Height = 169
    Proportional = True
    Stretch = True
  end
  object EditIme: TEdit
    Left = 128
    Top = 29
    Width = 124
    Height = 23
    TabOrder = 0
  end
  object EditPrezime: TEdit
    Left = 128
    Top = 64
    Width = 124
    Height = 23
    TabOrder = 1
  end
  object EditEmail: TEdit
    Left = 128
    Top = 101
    Width = 124
    Height = 23
    TabOrder = 2
  end
  object EditLozinka: TEdit
    Left = 128
    Top = 136
    Width = 124
    Height = 23
    PasswordChar = '*'
    TabOrder = 3
  end
  object EditBrVozacke: TEdit
    Left = 128
    Top = 181
    Width = 124
    Height = 23
    TabOrder = 4
  end
  object Registiraj: TButton
    Left = 88
    Top = 312
    Width = 121
    Height = 49
    Caption = 'Registriraj se '
    TabOrder = 5
    OnClick = RegistirajClick
  end
  object Povratak: TButton
    Left = 360
    Top = 336
    Width = 89
    Height = 25
    Caption = 'Povratak'
    TabOrder = 6
    OnClick = PovratakClick
  end
  object ADOConnection1: TADOConnection
    Connected = True
    ConnectionString = 
      'Provider=Microsoft.Jet.OLEDB.4.0;Data Source=C:\Users\Kiki\Docum' +
      'ents\Aplikacija\Baza_Aplikacija.mdb;Persist Security Info=False'
    LoginPrompt = False
    Mode = cmShareDenyNone
    Provider = 'Microsoft.Jet.OLEDB.4.0'
    Left = 264
    Top = 96
  end
  object TKorisnici: TADOTable
    Active = True
    Connection = ADOConnection1
    CursorType = ctStatic
    TableName = 'Korisnici'
    Left = 424
    Top = 40
  end
  object Hash1: THash
    CryptoLibrary = CryptographicLibrary1
    Left = 312
    Top = 104
    HashId = 'native.hash.SHA-256'
  end
  object CryptographicLibrary1: TCryptographicLibrary
    Left = 408
    Top = 104
  end
  object Hash2: THash
    CryptoLibrary = CryptographicLibrary1
    Left = 304
    Top = 184
    HashId = 'native.hash.MD5'
  end
  object ADOQuery1: TADOQuery
    Connection = ADOConnection1
    Parameters = <>
    Left = 400
    Top = 192
  end
  object XMLDocument1: TXMLDocument
    Active = True
    FileName = 'C:\Users\Kiki\Documents\Aplikacija\logovi.xml'
    Left = 192
    Top = 216
    DOMVendorDesc = 'MSXML'
  end
end
