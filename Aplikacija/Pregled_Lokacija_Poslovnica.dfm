object Form10: TForm10
  Left = 0
  Top = 0
  Caption = 'Form10'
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
    Left = 32
    Top = 232
    Width = 28
    Height = 15
    Caption = 'Grad:'
  end
  object Label2: TLabel
    Left = 32
    Top = 272
    Width = 39
    Height = 15
    Caption = 'Adresa:'
  end
  object Label3: TLabel
    Left = 32
    Top = 312
    Width = 70
    Height = 15
    Caption = 'Broj telefona:'
  end
  object Label4: TLabel
    Left = 308
    Top = 232
    Width = 79
    Height = 15
    Caption = 'Radno vrijeme:'
  end
  object ListView1: TListView
    Left = 32
    Top = 24
    Width = 345
    Height = 177
    Columns = <
      item
        Caption = 'Grad'
        Width = 60
      end
      item
        Caption = 'Adresa'
        Width = 100
      end
      item
        Caption = 'Broj telefona'
        Width = 90
      end
      item
        Caption = 'Radno vrijeme'
        Width = 90
      end>
    TabOrder = 0
    ViewStyle = vsReport
  end
  object EditGrad: TEdit
    Left = 111
    Top = 229
    Width = 121
    Height = 23
    TabOrder = 1
  end
  object EditBrTel: TEdit
    Left = 111
    Top = 309
    Width = 121
    Height = 23
    TabOrder = 2
  end
  object Dodaj: TButton
    Left = 119
    Top = 368
    Width = 130
    Height = 41
    Caption = 'Dodaj novu poslovnicu'
    TabOrder = 3
    OnClick = DodajClick
  end
  object Obrisi: TButton
    Left = 262
    Top = 368
    Width = 99
    Height = 41
    Caption = 'Obri'#353'i poslovnicu'
    TabOrder = 4
    OnClick = ObrisiClick
  end
  object Uredi: TButton
    Left = 380
    Top = 368
    Width = 101
    Height = 41
    Caption = 'Uredi poslovnicu'
    TabOrder = 5
    OnClick = UrediClick
  end
  object EditAdresa: TEdit
    Left = 111
    Top = 269
    Width = 121
    Height = 23
    TabOrder = 6
  end
  object EditVrijeme: TEdit
    Left = 393
    Top = 229
    Width = 121
    Height = 23
    TabOrder = 7
  end
  object Povratak: TButton
    Left = 503
    Top = 384
    Width = 106
    Height = 49
    Caption = 'Povratak'
    TabOrder = 8
    OnClick = PovratakClick
  end
  object Ucitaj: TButton
    Left = 8
    Top = 368
    Width = 94
    Height = 41
    Caption = 'U'#269'itaj poslovnice'
    TabOrder = 9
    OnClick = UcitajClick
  end
end
