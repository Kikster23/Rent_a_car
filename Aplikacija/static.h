#ifndef STATIC_H
#define STATIC_H

#include <System.hpp>

class PrijavaKorisnik {
public:
    String email;
    String vozacka;

    PrijavaKorisnik(String e, String v);

    bool ProvjeraEmail();
    bool ProvjeraVozacka8();
    bool ProvjeraVozackaBrojevi();
};

#endif
