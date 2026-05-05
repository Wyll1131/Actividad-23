#include <iostream>
#include <windows.h>
using namespace std;

int contarDigitos(int numero) {

    int contador = 0;

    if (numero == 0) {
        return 1;
    }

    while (numero != 0) {
        numero = numero / 10;
        contador++;
    }

    return contador;
}

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero;

    cout << "Ingrese numero: ";z
    cin >> numero;

    cout << "Cantidad de digitos: " << contarDigitos(numero);

    return 0;
}