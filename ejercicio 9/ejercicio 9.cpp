#include <iostream>
#include <windows.h>
using namespace std;

int sumaArreglo(int numeros[5]) {

    int suma = 0;

    for (int i = 0; i < 5; i++) {
        suma += numeros[i];
    }

    return suma;
}

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numeros[5];

    for (int i = 0; i < 5; i++) {
        cout << "Ingrese numero: ";
        cin >> numeros[i];
    }

    cout << "Suma total: " << sumaArreglo(numeros);

    return 0;
}