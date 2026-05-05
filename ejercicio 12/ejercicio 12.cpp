#include <iostream>
#include <windows.h>
using namespace std;

void mostrarNumeros(int numero) {

    for (int i = 1; i <= numero; i++) {
        cout << i << endl;
    }
}

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero;

    cout << "Ingrese numero: ";
    cin >> numero;

    mostrarNumeros(numero);

    return 0;
}