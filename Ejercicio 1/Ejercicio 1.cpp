#include <iostream>
#include <windows.h>
using namespace std;

int calcularDoble(int numero) {
    return numero * 2;
}

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero;

    cout << "Ingrese un numero: ";
    cin >> numero;

    cout << "El doble es: " << calcularDoble(numero);

    return 0;
}