#include <iostream>
#include <windows.h>
using namespace std;

double calcularPromedio(double numero1, double numero2, double numero3) {
    return (numero1 + numero2 + numero3) / 3;
}

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double numero1, numero2, numero3;

    cout << "Ingrese numero1: ";
    cin >> numero1;

    cout << "Ingrese numero2: ";
    cin >> numero2;

    cout << "Ingrese numero3: ";
    cin >> numero3;

    cout << "Promedio: " << calcularPromedio(numero1, numero2, numero3);

    return 0;
}