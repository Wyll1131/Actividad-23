#include <iostream>
#include <windows.h>
using namespace std;

void esPrimo(int numero) {

    int contador = 0;

    for (int i = 1; i <= numero; i++) {
        if (numero % i == 0) {
            contador++;
        }
    }

    if (contador == 2) {
        cout << "Es primo";
    }
    else {
        cout << "No es primo";
    }
}

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero;

    cout << "Ingrese numero: ";
    cin >> numero;

    esPrimo(numero);

    return 0;
}