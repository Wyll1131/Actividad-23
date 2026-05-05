#include <iostream>
#include <windows.h>
using namespace std;

void tablaMultiplicar(int numero) {

    for (int i = 1; i <= 10; i++) {
        cout << numero << " x " << i << " = " << numero * i << endl;
    }
}

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero;

    cout << "Ingrese numero: ";
    cin >> numero;

    tablaMultiplicar(numero);

    return 0;
}