#include <vcl.h>
#pragma hdrstop

#include "static.h"

PrijavaKorisnik::PrijavaKorisnik(String e, String v) {
    email = e;
    vozacka = v;
}

bool PrijavaKorisnik::ProvjeraEmail() {
    String suffix = "@gmail.com";
    int n = suffix.Length();
    if (email.Length() >= n && email.SubString(email.Length() - n + 1, n) == suffix)
        return true;
    return false;
}

bool PrijavaKorisnik::ProvjeraVozacka8() {
    return vozacka.Length() == 8;
}

bool PrijavaKorisnik::ProvjeraVozackaBrojevi() {
    for (int i = 1; i <= vozacka.Length(); ++i) {
        if (!isdigit(vozacka[i])) {
            return false;
        }
    }
    return true;
}
