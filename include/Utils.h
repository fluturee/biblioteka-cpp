#ifndef UTILS_H
#define UTILS_H

#include <iostream>
#include <limits>
#include <string>

// Lexon nje numer te plote nga perdoruesi.
// Nese hyrja nuk eshte numer, e pyet perseri.
inline int lexoNumer(const std::string& mesazhi) {
    int vlera;
    while (true) {
        std::cout << mesazhi;
        if (std::cin >> vlera) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return vlera;
        }
        std::cout << "Ju lutem shkruani nje numer!\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

#endif
