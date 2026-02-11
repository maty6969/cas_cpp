#include <iostream>
#include "cas.h"
#include <limits>

int main() {
    cas c1;
    cas c2(0, 0, 1);
    cas c3(23, 59, 59);
    cas c4(c1);
    int hodiny, minuty, sekundy, zadaneSekundy;
    char volba;

    std::cout << "Objekt vytvoreny vychozim konstruktorem c1 " << c1 << " pocet sekund od pulnoci " << c1.sekundyOdPulnoci() << std::endl;
    std::cout << "Objekt vytvoreny konstruktorem s parametry c2 " << c2 << " pocet sekund od pulnoci " << c2.sekundyOdPulnoci() << std::endl;
    std::cout << "Objekt vytvoreny konstruktorem s parametry c3 " << c3 << " pocet sekund od pulnoci " << c3.sekundyOdPulnoci() << std::endl;
    std::cout << "Objekt vytvoreny kopirovacim konstruktorem c4(c1) " << c2 << " pocet sekund od pulnoci " << c2.sekundyOdPulnoci() << std::endl;
    std::cout << "" << std::endl;

    do {


    std::cout << "Nastaveni casu u objektu c1." << std::endl;
        do {
    std::cout << "Zadej hodiny: " << std::endl;
    std::cin >> hodiny;
    std::cout << "Zadej minuty: " << std::endl;
    std::cin >> minuty;
    std::cout << "Zadej sekundy: " << std::endl;
    std::cin >> sekundy;
    if (!c1.nastavCas(hodiny, minuty, sekundy) || std::cin.fail() || std::cin.peek() != '\n'){
        std::cout << "Nezadal jsi spravne cislo, zadej znovu. " << std::endl;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
} while (!c1.jePlatnyCas(hodiny, minuty, sekundy) ||  std::cin.fail() || std::cin.peek() != '\n');

    std::cout << "Cas po zmene " << c1 << " pocet sekund po pulnoci " << c1.sekundyOdPulnoci() << std::endl;
    std::cout << "" << std::endl;
    std::cout << "Prevedeni sekund na cas u objektu c2. " << std::endl;
    do {
    std::cout << "Zadej pocet sekund: " << std::endl;
    std::cin >> zadaneSekundy;
    if (zadaneSekundy < 0 || std::cin.fail() || std::cin.peek() != '\n'){
        std::cout << "Nezadal jsi spravne cislo, zadej znovu. " << std::endl;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }else {
        break;
    }
} while (true);

    std::cout << "Sekundy " << zadaneSekundy << " = dny " << c2.sekundyNaDny(zadaneSekundy) << " a cas " << c2 << std::endl;

    std::cout << "Pro pokracovani stiskni klavesu 'k': " << std::endl;
    std::cin >> volba;
} while (volba == 'k');
    return 0;
}
