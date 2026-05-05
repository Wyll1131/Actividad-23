#include <iostream>
#include <windows.h>
using namespace std;

void paresEntre(int numero1, int numero2) {

    for (int i = numero1; i <= numero2; i++) {
        if (i % 2 == 0) {
            cout << i << endl;
        }
    }
}

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero1, numero2;

    cout << "Ingrese numero1: ";
    cin >> numero1;

    cout << "Ingrese numero2: ";
    cin >> numero2;

    paresEntre(numero1, numero2);

    return 0;
}