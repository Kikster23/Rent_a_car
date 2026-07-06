object Form8: TForm8
  Left = 0
  Top = 0
  Caption = 'Form8'
  ClientHeight = 441
  ClientWidth = 624
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  OnCreate = FormCreate
  TextHeight = 15
  object Label1: TLabel
    Left = 24
    Top = 243
    Width = 45
    Height = 15
    Caption = 'Korisnik:'
  end
  object Label2: TLabel
    Left = 24
    Top = 296
    Width = 34
    Height = 15
    Caption = 'Vozilo:'
  end
  object Label4: TLabel
    Left = 296
    Top = 211
    Width = 19
    Height = 15
    Caption = 'Od:'
  end
  object Label5: TLabel
    Left = 448
    Top = 211
    Width = 18
    Height = 15
    Caption = 'Do:'
  end
  object DBGrid1: TDBGrid
    Left = 32
    Top = 24
    Width = 481
    Height = 161
    DataSource = DataSource1
    TabOrder = 0
    TitleFont.Charset = DEFAULT_CHARSET
    TitleFont.Color = clWindowText
    TitleFont.Height = -12
    TitleFont.Name = 'Segoe UI'
    TitleFont.Style = []
    Columns = <
      item
        Expanded = False
        FieldName = 'Korisnik_ID'
        Width = 70
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Vozilo_ID'
        Width = 70
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Datum_OD'
        Width = 70
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Datum_DO'
        Width = 70
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Ukupna_Cijena'
        Width = 70
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Ukupna_Cijena_PDV'
        Width = 70
        Visible = True
      end>
  end
  object Dodaj: TButton
    Left = 32
    Top = 368
    Width = 125
    Height = 41
    Caption = 'Dodaj novu rezervaciju'
    TabOrder = 1
    OnClick = DodajClick
  end
  object Obriši: TButton
    Left = 190
    Top = 368
    Width = 125
    Height = 41
    Caption = 'Obri'#353'i rezervaciju'
    TabOrder = 2
    OnClick = ObrišiClick
  end
  object Promijeni: TButton
    Left = 348
    Top = 368
    Width = 125
    Height = 41
    Caption = 'Promijeni rezervaciju'
    TabOrder = 3
    OnClick = PromijeniClick
  end
  object DateTimeOd: TDateTimePicker
    Left = 296
    Top = 243
    Width = 113
    Height = 23
    Date = 45908.000000000000000000
    Time = 0.033329317127936520
    TabOrder = 4
  end
  object DateTimeDo: TDateTimePicker
    Left = 448
    Top = 243
    Width = 113
    Height = 23
    Date = 45908.000000000000000000
    Time = 0.033329317127936520
    TabOrder = 5
  end
  object Povratak: TButton
    Left = 503
    Top = 384
    Width = 106
    Height = 49
    Caption = 'Povratak'
    TabOrder = 6
    OnClick = PovratakClick
  end
  object ComboKorisnik: TComboBox
    Left = 88
    Top = 240
    Width = 145
    Height = 23
    TabOrder = 7
  end
  object ComboVozilo: TComboBox
    Left = 88
    Top = 293
    Width = 145
    Height = 23
    TabOrder = 8
  end
  object ADOConnection1: TADOConnection
    Connected = True
    ConnectionString = 
      'Provider=Microsoft.Jet.OLEDB.4.0;Data Source=C:\Users\Kiki\Docum' +
      'ents\Aplikacija\Baza_Aplikacija.mdb;Persist Security Info=False'
    LoginPrompt = False
    Mode = cmShareDenyNone
    Provider = 'Microsoft.Jet.OLEDB.4.0'
    Left = 544
    Top = 72
  end
  object DataSource1: TDataSource
    DataSet = ADOTable1
    Left = 496
    Top = 120
  end
  object ADOTable1: TADOTable
    Active = True
    Connection = ADOConnection1
    CursorType = ctStatic
    OnCalcFields = ADOTable1CalcFields
    TableName = 'Rezervacije'
    Left = 488
    Top = 16
    object ADOTable1Rezervacija_ID: TAutoIncField
      FieldName = 'Rezervacija_ID'
      ReadOnly = True
    end
    object ADOTable1Korisnik_ID: TIntegerField
      FieldName = 'Korisnik_ID'
    end
    object ADOTable1Vozilo_ID: TIntegerField
      FieldName = 'Vozilo_ID'
    end
    object ADOTable1Datum_OD: TDateTimeField
      FieldName = 'Datum_OD'
    end
    object ADOTable1Datum_DO: TDateTimeField
      FieldName = 'Datum_DO'
    end
    object ADOTable1Ukupna_Cijena: TIntegerField
      FieldName = 'Ukupna_Cijena'
    end
    object ADOTable1Ukupna_Cijena_PDV: TFloatField
      FieldKind = fkCalculated
      FieldName = 'Ukupna_Cijena_PDV'
      Calculated = True
    end
  end
  object ADOQuery1: TADOQuery
    ConnectionString = 
      'Provider=Microsoft.Jet.OLEDB.4.0;Data Source=C:\Users\Kiki\Docum' +
      'ents\Aplikacija\Baza_Aplikacija.mdb;Persist Security Info=False'
    Parameters = <>
    Left = 512
    Top = 184
  end
end
