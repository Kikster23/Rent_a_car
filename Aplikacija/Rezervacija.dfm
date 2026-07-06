object Form5: TForm5
  Left = 0
  Top = 0
  Caption = 'Form5'
  ClientHeight = 294
  ClientWidth = 422
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  TextHeight = 15
  object Label1: TLabel
    Left = 32
    Top = 24
    Width = 19
    Height = 15
    Caption = 'Od:'
  end
  object Label2: TLabel
    Left = 184
    Top = 24
    Width = 18
    Height = 15
    Caption = 'Do:'
  end
  object Label3: TLabel
    Left = 32
    Top = 112
    Width = 34
    Height = 15
    Caption = 'Vozilo:'
  end
  object Label4: TLabel
    Left = 240
    Top = 176
    Width = 36
    Height = 15
    Caption = 'Cijena:'
  end
  object DateTimeOd: TDateTimePicker
    Left = 32
    Top = 56
    Width = 113
    Height = 23
    Date = 45907.000000000000000000
    Time = 0.873538946761982500
    TabOrder = 0
  end
  object DateTimeDo: TDateTimePicker
    Left = 184
    Top = 56
    Width = 113
    Height = 23
    Date = 45907.000000000000000000
    Time = 0.873538946761982500
    TabOrder = 1
  end
  object ComboVozilo: TComboBox
    Left = 32
    Top = 144
    Width = 113
    Height = 23
    TabOrder = 2
    Text = 'ComboVozilo'
  end
  object EditCijena: TEdit
    Left = 240
    Top = 197
    Width = 121
    Height = 23
    TabOrder = 3
  end
  object Rezerviraj: TButton
    Left = 152
    Top = 240
    Width = 97
    Height = 41
    Caption = 'Rezerviraj'
    TabOrder = 4
  end
end
