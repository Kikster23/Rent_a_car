object Form12: TForm12
  Left = 0
  Top = 0
  Caption = 'Form12'
  ClientHeight = 441
  ClientWidth = 624
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  OnClose = FormClose
  OnShow = FormShow
  TextHeight = 15
  object Label1: TLabel
    Left = 24
    Top = 203
    Width = 19
    Height = 15
    Caption = 'Od:'
  end
  object Label2: TLabel
    Left = 25
    Top = 259
    Width = 18
    Height = 15
    Caption = 'Do:'
  end
  object Label3: TLabel
    Left = 8
    Top = 24
    Width = 79
    Height = 15
    Caption = 'Odaberi vozilo:'
  end
  object DBGrid1: TDBGrid
    Left = 8
    Top = 45
    Width = 457
    Height = 124
    DataSource = DataSource1
    TabOrder = 0
    TitleFont.Charset = DEFAULT_CHARSET
    TitleFont.Color = clWindowText
    TitleFont.Height = -12
    TitleFont.Name = 'Segoe UI'
    TitleFont.Style = []
    OnTitleClick = DBGrid1TitleClick
    Columns = <
      item
        Expanded = False
        FieldName = 'Marka'
        Width = 80
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Model'
        Width = 80
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Godina_proizvodnje'
        Width = 80
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Cijena_Dan'
        Width = 80
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Cijena_Dan_PDV'
        Visible = True
      end>
  end
  object DateTimeOd: TDateTimePicker
    Left = 24
    Top = 224
    Width = 153
    Height = 23
    Date = 45908.000000000000000000
    Time = 0.730238958334666700
    TabOrder = 1
  end
  object DateTimeDo: TDateTimePicker
    Left = 24
    Top = 280
    Width = 153
    Height = 23
    Date = 45908.000000000000000000
    Time = 0.730238958334666700
    TabOrder = 2
  end
  object Rezerviraj: TButton
    Left = 25
    Top = 344
    Width = 113
    Height = 49
    Caption = 'Rezerviraj'
    TabOrder = 3
    OnClick = RezervirajClick
  end
  object Povratak: TButton
    Left = 448
    Top = 376
    Width = 129
    Height = 49
    Caption = 'Povratak'
    TabOrder = 4
    OnClick = PovratakClick
  end
  object DBImage1: TDBImage
    Left = 288
    Top = 184
    Width = 305
    Height = 169
    DataField = 'Slika'
    DataSource = DataSource1
    TabOrder = 5
  end
  object ADOConnection1: TADOConnection
    Connected = True
    ConnectionString = 
      'Provider=Microsoft.Jet.OLEDB.4.0;Data Source=C:\Users\Kiki\Docum' +
      'ents\Aplikacija\Baza_Aplikacija.mdb;Persist Security Info=False'
    LoginPrompt = False
    Mode = cmShareDenyNone
    Provider = 'Microsoft.Jet.OLEDB.4.0'
    Left = 472
    Top = 24
  end
  object ADOTable1: TADOTable
    Active = True
    Connection = ADOConnection1
    CursorType = ctStatic
    OnCalcFields = ADOTable1CalcFields
    TableName = 'Vozila'
    Left = 536
    Top = 32
    object ADOTable1Vozilo_ID: TAutoIncField
      FieldName = 'Vozilo_ID'
      ReadOnly = True
    end
    object ADOTable1Marka: TWideStringField
      FieldName = 'Marka'
      Size = 255
    end
    object ADOTable1Model: TWideStringField
      FieldName = 'Model'
      Size = 255
    end
    object ADOTable1Registracija: TWideStringField
      FieldName = 'Registracija'
      Size = 255
    end
    object ADOTable1VIN_broj: TWideStringField
      FieldName = 'VIN_broj'
      Size = 255
    end
    object ADOTable1Godina_proizvodnje: TIntegerField
      FieldName = 'Godina_proizvodnje'
    end
    object ADOTable1Cijena_Dan: TIntegerField
      FieldName = 'Cijena_Dan'
    end
    object ADOTable1Slika: TBlobField
      FieldName = 'Slika'
    end
    object ADOTable1Cijena_Dan_PDV: TFloatField
      FieldKind = fkCalculated
      FieldName = 'Cijena_Dan_PDV'
      Calculated = True
    end
  end
  object DataSource1: TDataSource
    DataSet = ADOTable1
    Left = 544
    Top = 88
  end
  object DataGeneratorAdapter1: TDataGeneratorAdapter
    FieldDefs = <>
    Active = False
    AutoPost = False
    Options = [loptAllowInsert, loptAllowDelete, loptAllowModify]
    Left = 472
    Top = 80
  end
  object ADOTable2: TADOTable
    Active = True
    Connection = ADOConnection1
    CursorType = ctStatic
    TableName = 'Rezervacije'
    Left = 216
    Top = 208
  end
end
