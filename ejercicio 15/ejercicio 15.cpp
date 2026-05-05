#include <iostream>
#include <windows.h>
using namespace std;

int mayoresA10(int numeros[5]) {

    int contador = 0;

    for (int i = 0; i < 5; i++) {
        if (numeros[i] > 10) {
            contador++;
        }
    }

    return contador;
}

int main() {

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numeros[5];

    for (int i = 0; i < 5; i++) {
        cout << "Ingrese numero: ";
        cin >> numeros[i];
    }

    cout << "Cantidad mayores a 10: " << mayoresA10(numeros);

    return 0;
}