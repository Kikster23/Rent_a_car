#ifndef DINAMICKI_H
#define DINAMICKI_H

#ifdef DINAMICKI_EXPORTS
#define DINAMICKI_API __declspec(dllexport)
#else
#define DINAMICKI_API __declspec(dllimport)
#endif

#include <string>

class DINAMICKI_API ProvjeraVozila
{
private:
    std::string registracija;
    std::string vin;

public:
    ProvjeraVozila(const std::string& reg, const std::string& vin);
    ~ProvjeraVozila();
    bool provjeraRegistracije();
    bool provjeraVinBroja();
    bool provjeraDuzineVinBroja();
};

#endif
