#include <iostream>
#include <windows.h>
using namespace std;

int mayorArreglo(int numeros[5]) {

    int mayor = numeros[0];

    for (int i = 1; i < 5; i++) {
        if (numeros[i] > mayor) {
            mayor = numeros[i];
        }
    }

    return mayor;
}

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numeros[5];

    for (int i = 0; i < 5; i++) {
        cout << "Ingrese numero: ";
        cin >> numeros[i];
    }

    cout << "El mayor es: " << mayorArreglo(numeros);

    return 0;
}