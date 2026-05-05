#include <iostream>
#include <windows.h>
using namespace std;

int mayorNumero(int numero1, int numero2) {

    if (numero1 > numero2) {
        return numero1;
    }
    else {
        return numero2;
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

    cout << "El mayor es: " << mayorNumero(numero1, numero2);

    return 0;
}