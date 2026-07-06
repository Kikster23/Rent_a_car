object Form4: TForm4
  Left = 0
  Top = 0
  Caption = 'Form4'
  ClientHeight = 441
  ClientWidth = 624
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
  object Image1: TImage
    Left = 232
    Top = 112
    Width = 153
    Height = 129
    Proportional = True
    Stretch = True
  end
  object Label3: TLabel
    Left = 456
    Top = 256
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
  object Label4: TLabel
    Left = 456
    Top = 336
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
  object MojeRezervacije: TButton
    Left = 248
    Top = 40
    Width = 121
    Height = 41
    Caption = 'Moje rezervacije'
    TabOrder = 0
    OnClick = MojeRezervacijeClick
  end
  object NovaRezervacija: TButton
    Left = 32
    Top = 40
    Width = 129
    Height = 41
    Caption = 'Nova rezervacija'
    TabOrder = 1
    OnClick = NovaRezervacijaClick
  end
  object Odjava: TButton
    Left = 248
    Top = 360
    Width = 121
    Height = 49
    Caption = 'Odjavi se '
    TabOrder = 2
    OnClick = OdjavaClick
  end
  object LokacijaPoslovnica: TButton
    Left = 439
    Top = 40
    Width = 121
    Height = 41
    Caption = 'Na'#353'e lokacije'
    TabOrder = 3
    OnClick = LokacijaPoslovnicaClick
  end
  object Katalog: TButton
    Left = 32
    Top = 264
    Width = 177
    Height = 65
    Caption = 'Preuzmi na'#353' katalog'
    TabOrder = 4
    OnClick = KatalogClick
  end
  object ComboJezik: TComboBox
    Left = 456
    Top = 283
    Width = 119
    Height = 23
    ItemIndex = 1
    TabOrder = 5
    Text = 'EN'
    OnChange = ComboJezikChange
    Items.Strings = (
      'HR'
      'EN')
  end
  object ComboBox1: TComboBox
    Left = 456
    Top = 363
    Width = 119
    Height = 23
    ItemIndex = 0
    TabOrder = 6
    Text = 'Svjetla'
    OnChange = ComboBox1Change
    Items.Strings = (
      'Svjetla'
      'Tamna')
  end
  object ADOQuery1: TADOQuery
    Connection = ADOConnection1
    Parameters = <>
    Left = 304
    Top = 288
  end
  object ADOConnection1: TADOConnection
    ConnectionString = 
      'Provider=Microsoft.Jet.OLEDB.4.0;Data Source=C:\Users\Kiki\Docum' +
      'ents\Aplikacija\Baza_Aplikacija.mdb;Persist Security Info=False'
    LoginPrompt = False
    Provider = 'Microsoft.Jet.OLEDB.4.0'
    Left = 328
    Top = 224
  end
end
