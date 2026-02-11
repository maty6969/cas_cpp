//
// Created by matej on 11.02.2026.
//

#include "cas.h"

cas::cas() {
    systemovyCas();
}

cas::cas(int hodiny, int minuty, int sekundy) {
    if (!nastavCas(hodiny, minuty, sekundy)){
        systemovyCas();
    }
}

cas::cas(const cas &kopirka): hodiny(kopirka.getHodiny()), minuty(kopirka.getMinuty()), sekundy(kopirka.getSekundy()) {

}

cas::~cas() {

}

int cas::getHodiny() const {
    return this->hodiny;
}

int cas::getMinuty() const {
    return this->minuty;
}

int cas::getSekundy() const {
    return this->sekundy;
}

bool cas::setHodiny(int hodiny) {
    if(hodiny <= 23 && hodiny >= 0){
        this->hodiny = hodiny;
        return true;
    }else {
        return false;
    }
}

bool cas::setMinuty(int minuty) {
    if(minuty <= 59 && minuty >= 0){
        this->minuty = minuty;
        return true;
    }else {
        return false;
    }
}

bool cas::setSekundy(int sekundy) {
    if(sekundy <= 59 && sekundy >= 0){
        this->sekundy = sekundy;
        return true;
    }else {
        return false;
    }
}

bool cas::jePlatnyCas(int hodiny, int minuty, int sekundy) {
    if (hodiny <= 23 && hodiny >= 0 && minuty <= 59 && minuty >= 0 && sekundy <= 59 && sekundy >= 0){
        return true;
    }else {
        return false;
    }
}

bool cas::nastavCas(int hodiny, int minuty, int sekundy) {
    if (jePlatnyCas(hodiny, minuty, sekundy)){
        this->hodiny = hodiny;
        this->minuty = minuty;
        this->sekundy = sekundy;
        return true;
    }else {
        return false;
    }
}

int cas::sekundyOdPulnoci() {
    return hodiny * 3600 + minuty * 60 + sekundy;
}

int cas::sekundyNaDny(int zadaneSekundy) {
    if (zadaneSekundy > 0){
        int dny = zadaneSekundy / 86400;
        int zbytek = zadaneSekundy % 86400;

        hodiny = zbytek / 3600;
        minuty = (zbytek % 3600) / 60;
        sekundy = zbytek % 60;
        return dny;
    }else {
        return 0;
    }
}

void cas::systemovyCas() {
    time_t t = time(nullptr);
    tm *now = localtime(&t);

    hodiny = now->tm_hour;
    minuty = now->tm_min;
    sekundy = now->tm_sec;
}

std::ostream &operator<<(std::ostream &os, const cas &c) {
    if (c.getHodiny() < 10){
        os << "0" << c.getHodiny() << ":";
    }else{
        os << c.getHodiny() << ":";
    }
    if (c.getMinuty() < 10){
        os << "0" << c.getMinuty() << ":";
    }else{
        os << c.getMinuty() << ":";
    }
    if (c.getSekundy() < 10){
        os << "0" << c.getSekundy();
    } else{
        os << c.getSekundy();
    }
    return os;
}
