//
// Created by matej on 11.02.2026.
//

#ifndef CAS_CVICENI_CAS_H
#define CAS_CVICENI_CAS_H
#include <ostream>
#include <ctime>

class cas {
public:
    cas();
    cas(int hodiny, int minuty, int sekundy);
    cas(const cas &kopirka);
    ~cas();
    int getHodiny() const;
    int getMinuty() const;
    int getSekundy() const;
    bool setHodiny(int hodiny);
    bool setMinuty(int minuty);
    bool setSekundy(int sekundy);
    bool jePlatnyCas(int hodiny, int minuty, int sekundy);
    bool nastavCas(int hodiny, int minuty, int sekundy);
    int sekundyOdPulnoci();
    int sekundyNaDny(int zadaneSekundy);
    void systemovyCas();


private:
    int hodiny;
    int minuty;
    int sekundy;
};

std::ostream &operator<<(std::ostream &os, const cas &c);

#endif //CAS_CVICENI_CAS_H
