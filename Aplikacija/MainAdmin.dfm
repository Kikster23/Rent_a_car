object Form3: TForm3
  Left = 0
  Top = 0
  Caption = 'Form3'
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
  object PregledKorisnika: TButton
    Left = 32
    Top = 32
    Width = 137
    Height = 57
    Caption = 'Pregled korisnika'
    TabOrder = 0
    OnClick = PregledKorisnikaClick
  end
  object PregledVozila: TButton
    Left = 32
    Top = 112
    Width = 137
    Height = 57
    Caption = 'Pregled vozila'
    TabOrder = 1
    OnClick = PregledVozilaClick
  end
  object PregledRezervacija: TButton
    Left = 32
    Top = 192
    Width = 137
    Height = 57
    Caption = 'Pregled rezervacija'
    TabOrder = 2
    OnClick = PregledRezervacijaClick
  end
  object PregledLogova: TButton
    Left = 32
    Top = 272
    Width = 137
    Height = 57
    Caption = 'Pregled logova'
    TabOrder = 3
    OnClick = PregledLogovaClick
  end
  object Odjava: TButton
    Left = 472
    Top = 368
    Width = 113
    Height = 41
    Caption = 'Odjavi se '
    TabOrder = 4
    OnClick = OdjavaClick
  end
  object LokacijePoslovnica: TButton
    Left = 32
    Top = 352
    Width = 137
    Height = 57
    Caption = 'Lokacije poslovnica'
    TabOrder = 5
    OnClick = LokacijePoslovnicaClick
  end
end
