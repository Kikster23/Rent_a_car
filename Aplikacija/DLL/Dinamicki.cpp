#include "Dinamicki.h"
#include <cctype>
#include <regex>

ProvjeraVozila::ProvjeraVozila(const std::string& reg, const std::string& vin)
    : registracija(reg), vin(vin)
{
}
ProvjeraVozila::~ProvjeraVozila() = default;

bool ProvjeraVozila::provjeraRegistracije() {
    std::regex reg("^[A-Za-z]{2}[0-9]{3,4}[A-Za-z]{2}$");
    return std::regex_match(registracija, reg);
}

bool ProvjeraVozila::provjeraVinBroja()
{
    for (char c : vin) {
        if (!std::isdigit(static_cast<unsigned char>(c))) {
            return false;
        }
    }
    return true;
}

bool ProvjeraVozila::provjeraDuzineVinBroja()
{
    return vin.length() == 17;
}

