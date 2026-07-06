object Form7: TForm7
  Left = 0
  Top = 0
  Caption = 'Form7'
  ClientHeight = 463
  ClientWidth = 851
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  OnClose = FormClose
  TextHeight = 15
  object Label1: TLabel
    Left = 16
    Top = 224
    Width = 36
    Height = 15
    Caption = 'Marka:'
  end
  object Label2: TLabel
    Left = 16
    Top = 264
    Width = 37
    Height = 15
    Caption = 'Model:'
  end
  object Label3: TLabel
    Left = 16
    Top = 304
    Width = 106
    Height = 15
    Caption = 'Godina proizvodnje:'
  end
  object Label5: TLabel
    Left = 272
    Top = 304
    Width = 75
    Height = 15
    Caption = 'Cijena na dan:'
  end
  object Label4: TLabel
    Left = 272
    Top = 264
    Width = 46
    Height = 15
    Caption = 'VIN broj:'
  end
  object Label6: TLabel
    Left = 272
    Top = 224
    Width = 60
    Height = 15
    Caption = 'Registracija'
  end
  object Obriši: TButton
    Left = 187
    Top = 376
    Width = 125
    Height = 41
    Caption = 'Obri'#353'i vozilo'
    TabOrder = 0
    OnClick = ObrišiClick
  end
  object Uredi: TButton
    Left = 340
    Top = 376
    Width = 125
    Height = 41
    Caption = 'Uredi vozilo'
    TabOrder = 1
    OnClick = UrediClick
  end
  object Dodaj: TButton
    Left = 24
    Top = 376
    Width = 125
    Height = 41
    Caption = ' Dodaj novo vozilo'
    TabOrder = 2
    OnClick = DodajClick
  end
  object EditMarka: TEdit
    Left = 128
    Top = 221
    Width = 121
    Height = 23
    TabOrder = 3
  end
  object EditModel: TEdit
    Left = 128
    Top = 261
    Width = 121
    Height = 23
    TabOrder = 4
  end
  object EditGodina: TEdit
    Left = 128
    Top = 301
    Width = 121
    Height = 23
    TabOrder = 5
  end
  object EditCijena: TEdit
    Left = 368
    Top = 301
    Width = 121
    Height = 23
    TabOrder = 6
  end
  object Povratak: TButton
    Left = 679
    Top = 391
    Width = 106
    Height = 49
    Caption = 'Povratak'
    TabOrder = 7
    OnClick = PovratakClick
  end
  object EditVIN: TEdit
    Left = 368
    Top = 261
    Width = 121
    Height = 23
    TabOrder = 8
  end
  object EditRegistracija: TEdit
    Left = 368
    Top = 221
    Width = 121
    Height = 23
    TabOrder = 9
  end
  object DBGrid1: TDBGrid
    Left = 8
    Top = 8
    Width = 458
    Height = 153
    DataSource = DataSource1
    TabOrder = 10
    TitleFont.Charset = DEFAULT_CHARSET
    TitleFont.Color = clWindowText
    TitleFont.Height = -12
    TitleFont.Name = 'Segoe UI'
    TitleFont.Style = []
    Columns = <
      item
        Expanded = False
        FieldName = 'Marka'
        Width = 55
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Model'
        Width = 50
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Registracija'
        Width = 80
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'VIN_broj'
        Width = 95
        Visible = True
      end
      item
        Expanded = False
        FieldName = 'Godina_proizvodnje'
        Width = 70
        Visible = True
      end
      item
        Alignment = taLeftJustify
        Expanded = False
        FieldName = 'Cijena_Dan'
        Width = 70
        Visible = True
      end>
  end
  object Spremi: TButton
    Left = 501
    Top = 376
    Width = 124
    Height = 41
    Caption = 'Spremi sliku'
    TabOrder = 11
    OnClick = SpremiClick
  end
  object DBImage1: TDBImage
    Left = 517
    Top = 8
    Width = 300
    Height = 231
    DataField = 'Slika'
    DataSource = DataSource1
    Proportional = True
    Stretch = True
    TabOrder = 12
  end
  object Izvjestaj: TButton
    Left = 605
    Top = 265
    Width = 132
    Height = 59
    Caption = 'Napravi izvje'#353'taj'
    TabOrder = 13
    OnClick = IzvjestajClick
  end
  object ADOConnection1: TADOConnection
    Connected = True
    ConnectionString = 
      'Provider=Microsoft.Jet.OLEDB.4.0;Data Source=C:\Users\Kiki\Docum' +
      'ents\Aplikacija\Baza_Aplikacija.mdb;Persist Security Info=False'
    LoginPrompt = False
    Mode = cmShareDenyNone
    Provider = 'Microsoft.Jet.OLEDB.4.0'
    Left = 448
    Top = 16
  end
  object ADOTable1: TADOTable
    Active = True
    Connection = ADOConnection1
    CursorType = ctStatic
    TableName = 'Vozila'
    Left = 568
    Top = 16
  end
  object DataSource1: TDataSource
    DataSet = ADOTable1
    Left = 536
    Top = 88
  end
  object OpenDialog1: TOpenDialog
    Left = 560
    Top = 144
  end
  object ADOTable2: TADOTable
    Active = True
    Connection = ADOConnection1
    CursorType = ctStatic
    TableName = 'Rezervacije'
    Left = 520
    Top = 256
  end
  object ADOTable3: TADOTable
    Active = True
    Connection = ADOConnection1
    CursorType = ctStatic
    TableName = 'Korisnici'
    Left = 776
    Top = 264
  end
end
