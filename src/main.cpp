#include <iostream>
#include "Utils.h"
using namespace std;

int main() {
    int zgjedhja;
    do {
        cout << "\n===== SISTEMI I BIBLIOTEKES =====\n";
        cout << "1. Menaxho librat\n";
        cout << "2. Menaxho anetaret\n";
        cout << "3. Huazimet\n";
        cout << "0. Dil\n";
        zgjedhja = lexoNumer("Zgjedhja: ");

        switch (zgjedhja) {
            case 1: cout << "Moduli i librave (Ensar)\n"; break;
            case 2: cout << "Moduli i anetareve (Elmir)\n"; break;
            case 3: cout << "Moduli i huazimeve (Elton)\n"; break;
            case 0: cout << "Mirupafshim!\n"; break;
            default: cout << "Zgjedhje e pavlefshme!\n";
        }
    } while (zgjedhja != 0);
    return 0;
}
