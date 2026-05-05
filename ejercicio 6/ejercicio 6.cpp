#include <iostream>
#include <windows.h>
using namespace std;

int calcularFactorial(int numero) {

    int factorial = 1;

    for (int i = 1; i <= numero; i++) {
        factorial = factorial * i;
    }

    return factorial;
}

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero;

    cout << "Ingrese numero: ";
    cin >> numero;

    cout << "Factorial: " << calcularFactorial(numero);

    return 0;
}