#include <iostream>
#include <windows.h>
using namespace std;

double promedioArreglo(int numeros[5]) {

    double suma = 0;

    for (int i = 0; i < 5; i++) {
        suma += numeros[i];
    }

    return suma / 5;
}

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numeros[5];

    for (int i = 0; i < 5; i++) {
        cout << "Ingrese numero: ";
        cin >> numeros[i];
    }

    cout << "Promedio: " << promedioArreglo(numeros);

    return 0;
}