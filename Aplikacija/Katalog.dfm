object Form11: TForm11
  Left = 0
  Top = 0
  Caption = 'Form11'
  ClientHeight = 297
  ClientWidth = 691
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  OnClose = FormClose
  OnShow = FormShow
  TextHeight = 15
  object LabelPostotak: TLabel
    Left = 200
    Top = 40
    Width = 145
    Height = 47
    Caption = 'Postotak'
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -35
    Font.Name = 'Segoe UI'
    Font.Style = [fsBold]
    ParentFont = False
  end
  object Preuzmi: TButton
    Left = 104
    Top = 152
    Width = 113
    Height = 25
    Caption = 'Preuzmi katalog'
    TabOrder = 0
    OnClick = PreuzmiClick
  end
  object Brzina2: TButton
    Left = 104
    Top = 207
    Width = 75
    Height = 25
    Caption = '50 kbps'
    TabOrder = 1
    OnClick = Brzina2Click
  end
  object Brzina1: TButton
    Left = 7
    Top = 207
    Width = 75
    Height = 25
    Caption = '25 kbps'
    TabOrder = 2
    OnClick = Brzina1Click
  end
  object BezOgranicenja: TButton
    Left = 232
    Top = 207
    Width = 97
    Height = 25
    Caption = 'Bez Ograni'#269'enja'
    TabOrder = 3
    OnClick = BezOgranicenjaClick
  end
  object ProgressBar1: TProgressBar
    Left = 40
    Top = 105
    Width = 569
    Height = 17
    TabOrder = 4
  end
  object Povratak: TButton
    Left = 520
    Top = 216
    Width = 129
    Height = 49
    Caption = 'Povratak'
    TabOrder = 5
    OnClick = PovratakClick
  end
  object Internet: TIdHTTP
    Intercept = IdInterceptThrottler1
    IOHandler = IdSSLIOHandlerSocketOpenSSL1
    OnWork = InternetWork
    OnWorkBegin = InternetWorkBegin
    HandleRedirects = True
    ProxyParams.BasicAuthentication = False
    ProxyParams.ProxyPort = 0
    Request.ContentLength = -1
    Request.ContentRangeEnd = -1
    Request.ContentRangeStart = -1
    Request.ContentRangeInstanceLength = -1
    Request.Accept = 'text/html,application/xhtml+xml,application/xml;q=0.9,*/*;q=0.8'
    Request.BasicAuthentication = False
    Request.UserAgent = 'Mozilla/3.0 (compatible; Indy Library)'
    Request.Ranges.Units = 'bytes'
    Request.Ranges = <>
    HTTPOptions = [hoForceEncodeParams]
    Left = 520
    Top = 24
  end
  object IdSSLIOHandlerSocketOpenSSL1: TIdSSLIOHandlerSocketOpenSSL
    Intercept = IdInterceptThrottler1
    MaxLineAction = maException
    Port = 0
    DefaultPort = 0
    SSLOptions.Method = sslvTLSv1_2
    SSLOptions.SSLVersions = [sslvTLSv1_2]
    SSLOptions.Mode = sslmUnassigned
    SSLOptions.VerifyMode = []
    SSLOptions.VerifyDepth = 0
    Left = 400
    Top = 16
  end
  object IdInterceptThrottler1: TIdInterceptThrottler
    BitsPerSec = 0
    RecvBitsPerSec = 0
    SendBitsPerSec = 0
    Left = 376
    Top = 136
  end
end
