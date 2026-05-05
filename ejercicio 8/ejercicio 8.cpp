#include <iostream>
#include <windows.h>
using namespace std;

void tipoNumero(int numero) {

    if (numero > 0) {
        cout << "Positivo";
    }
    else {
        if (numero < 0) {
            cout << "Negativo";
        }
        else {
            cout << "Es cero";
        }
    }
}

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero;

    cout << "Ingrese numero: ";
    cin >> numero;

    tipoNumero(numero);

    return 0;
}