#include <iostream>
#include <stack>
#include <string>

using namespace std;

int main() {

    stack<char> pila;
    string palabra;
    string invertida = "";

    cout << "Ingrese una palabra: ";
    cin >> palabra;

    for (int i = 0; i < palabra.length(); i++) {
        pila.push(palabra[i]);
    }

    while (!pila.empty()) {
        invertida = invertida + pila.top();
        pila.pop();
    }

    if (palabra == invertida) {
        cout << "La palabra es un palindromo." << endl;
    } else {
        cout << "La palabra no es un palindromo." << endl;
    }

    return 0;
}