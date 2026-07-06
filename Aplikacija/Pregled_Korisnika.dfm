object Form6: TForm6
  Left = 0
  Top = 0
  Caption = 'Form6'
  ClientHeight = 411
  ClientWidth = 601
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  OnClose = FormClose
  OnCreate = FormCreate
  TextHeight = 15
  object Label1: TLabel
    Left = 24
    Top = 192
    Width = 23
    Height = 15
    Caption = 'Ime:'
  end
  object Label2: TLabel
    Left = 24
    Top = 232
    Width = 45
    Height = 15
    Caption = 'Prezime:'
  end
  object Label3: TLabel
    Left = 24
    Top = 272
    Width = 37
    Height = 15
    Caption = 'E-mail:'
  end
  object Label4: TLabel
    Left = 280
    Top = 232
    Width = 89
    Height = 15
    Caption = 'Voza'#269'ka dozvola:'
  end
  object Label5: TLabel
    Left = 280
    Top = 272
    Width = 19
    Height = 15
    Caption = 'Tip:'
  end
  object Label6: TLabel
    Left = 280
    Top = 192
    Width = 43
    Height = 15
    Caption = 'Lozinka:'
  end
  object Dodaj: TButton
    Left = 24
    Top = 328
    Width = 125
    Height = 41
    Caption = ' Dodaj novog korisnika'
    TabOrder = 0
    OnClick = DodajClick
  end
  object DBGrid1: TDBGrid
    Left = 24
    Top = 24
    Width = 505
    Height = 144
    DataSource = DataSource1
    TabOrder = 1
    TitleFont.Charset = DEFAULT_CHARSET
    TitleFont.Color = clWindowText
    TitleFont.Height = -12
    TitleFont.Name = 'Segoe UI'
    TitleFont.Style = []
    Columns = <
      item
        Expanded = False
        FieldName = 'Ime'
        Width = 80
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Prezime'
        Width = 80
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Email'
        Width = 120
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Vozacka_Dozvola'
        Width = 100
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Tip'
        Width = 80
        Visible = True
      end>
  end
  object EditIme: TEdit
    Left = 88
    Top = 192
    Width = 121
    Height = 23
    TabOrder = 2
  end
  object EditPrezime: TEdit
    Left = 88
    Top = 229
    Width = 121
    Height = 23
    TabOrder = 3
  end
  object EditEmail: TEdit
    Left = 88
    Top = 269
    Width = 121
    Height = 23
    TabOrder = 4
  end
  object EditVozacka: TEdit
    Left = 375
    Top = 229
    Width = 121
    Height = 23
    TabOrder = 5
  end
  object Obrisi: TButton
    Left = 174
    Top = 328
    Width = 125
    Height = 41
    Caption = 'Obri'#353'i korisnika'
    TabOrder = 6
    OnClick = ObrisiClick
  end
  object Uredi: TButton
    Left = 324
    Top = 328
    Width = 125
    Height = 41
    Caption = 'Uredi korisnika'
    TabOrder = 7
    OnClick = UrediClick
  end
  object Povratak: TButton
    Left = 477
    Top = 340
    Width = 106
    Height = 49
    Caption = 'Povratak'
    TabOrder = 8
    OnClick = PovratakClick
  end
  object ComboTip: TComboBox
    Left = 375
    Top = 269
    Width = 145
    Height = 23
    ItemIndex = 0
    TabOrder = 9
    Text = 'Korisnik'
    Items.Strings = (
      'Korisnik'
      'Admin')
  end
  object EditLozinka: TEdit
    Left = 375
    Top = 189
    Width = 121
    Height = 23
    PasswordChar = '*'
    TabOrder = 10
  end
  object ADOConnection1: TADOConnection
    Connected = True
    ConnectionString = 
      'Provider=Microsoft.Jet.OLEDB.4.0;Data Source=C:\Users\Kiki\Docum' +
      'ents\Aplikacija\Baza_Aplikacija.mdb;Persist Security Info=False'
    LoginPrompt = False
    Mode = cmShareDenyNone
    Provider = 'Microsoft.Jet.OLEDB.4.0'
    Left = 552
    Top = 16
  end
  object ADOTable1: TADOTable
    Active = True
    Connection = ADOConnection1
    CursorType = ctStatic
    TableName = 'Korisnici'
    Left = 488
    Top = 16
  end
  object DataSource1: TDataSource
    DataSet = ADOTable1
    Left = 544
    Top = 64
  end
  object CryptographicLibrary1: TCryptographicLibrary
    Left = 544
    Top = 168
  end
  object Hash1: THash
    CryptoLibrary = CryptographicLibrary1
    Left = 504
    Top = 216
    HashId = 'native.hash.SHA-256'
  end
  object Hash2: THash
    CryptoLibrary = CryptographicLibrary1
    Left = 552
    Top = 264
    HashId = 'native.hash.MD5'
  end
end
