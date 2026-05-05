#include <iostream>
#include <windows.h>
using namespace std;

void verificarParImpar(int numero) {

    if (numero % 2 == 0) {
        cout << "Es par";
    }
    else {
        cout << "Es impar";
    }
}

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero;

    cout << "Ingrese un numero: ";
    cin >> numero;

    verificarParImpar(numero);

    return 0;
}