#include <iostream>
#include <stack>

using namespace std;

int main() {

    stack<int> pila;
    int numero;

    cout << "Ingrese numeros (-1 para terminar): ";
    cin >> numero;

    while (numero != -1) {
        pila.push(numero);

        cout << "Ingrese otro numero (-1 para terminar): ";
        cin >> numero;
    }

    cout << "\nCantidad de elementos en la pila: " << pila.size() << endl;

    if (!pila.empty()) {
        cout << "Ultimo elemento ingresado: " << pila.top() << endl;
    } else {
        cout << "No se ingresaron numeros." << endl;
    }

    return 0;
}
