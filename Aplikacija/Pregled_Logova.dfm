object Form9: TForm9
  Left = 0
  Top = 0
  Caption = 'Form9'
  ClientHeight = 441
  ClientWidth = 624
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  OnClose = FormClose
  TextHeight = 15
  object Label1: TLabel
    Left = 40
    Top = 208
    Width = 39
    Height = 15
    Caption = 'Datum:'
  end
  object Label2: TLabel
    Left = 40
    Top = 248
    Width = 61
    Height = 15
    Caption = 'Korisnik_ID:'
  end
  object Label3: TLabel
    Left = 40
    Top = 288
    Width = 53
    Height = 15
    Caption = 'Aktivnost:'
  end
  object Label4: TLabel
    Left = 40
    Top = 20
    Width = 82
    Height = 15
    Caption = 'Pregled logova:'
  end
  object ListView1: TListView
    Left = 40
    Top = 41
    Width = 329
    Height = 161
    Columns = <
      item
        Caption = 'Datum'
        Width = 100
      end
      item
        Caption = 'Korisnik_ID'
        Width = 100
      end
      item
        Caption = 'Aktivnost'
        Width = 100
      end>
    TabOrder = 0
    ViewStyle = vsReport
  end
  object Ucitaj: TButton
    Left = 24
    Top = 352
    Width = 97
    Height = 41
    Caption = 'U'#269'itaj logove'
    TabOrder = 1
    OnClick = UcitajClick
  end
  object Uredi: TButton
    Left = 384
    Top = 352
    Width = 97
    Height = 41
    Caption = 'Uredi logove'
    TabOrder = 2
    OnClick = UrediClick
  end
  object Izbriši: TButton
    Left = 264
    Top = 352
    Width = 97
    Height = 41
    Caption = 'Izbri'#353'i logove'
    TabOrder = 3
    OnClick = IzbrišiClick
  end
  object Dodaj: TButton
    Left = 144
    Top = 352
    Width = 97
    Height = 41
    Caption = 'Dodaj logove'
    TabOrder = 4
    OnClick = DodajClick
  end
  object EditKorisnik: TEdit
    Left = 120
    Top = 245
    Width = 121
    Height = 23
    TabOrder = 5
  end
  object EditAktivnost: TEdit
    Left = 120
    Top = 285
    Width = 121
    Height = 23
    TabOrder = 6
  end
  object DateTimeDatum: TDateTimePicker
    Left = 120
    Top = 208
    Width = 121
    Height = 23
    Date = 45908.000000000000000000
    Time = 0.082573217594472230
    TabOrder = 7
  end
  object Povratak: TButton
    Left = 495
    Top = 384
    Width = 106
    Height = 49
    Caption = 'Povratak'
    TabOrder = 8
    OnClick = PovratakClick
  end
  object XMLDocument1: TXMLDocument
    Active = True
    FileName = 'C:\Users\Kiki\Documents\Aplikacija\logovi.xml'
    Left = 216
    Top = 88
    DOMVendorDesc = 'MSXML'
  end
end
