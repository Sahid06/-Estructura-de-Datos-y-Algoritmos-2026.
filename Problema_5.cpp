#include <iostream>
#include <queue>
#include <string>

using namespace std;

int main() {
    queue<string> personas;
    string nombre;

    // Registrar 10 personas
    cout << "Registro de personas" << endl;

    for (int i = 1; i <= 10; i++) {
        cout << "Ingrese el nombre de la persona " << i << ": ";
        cin >> nombre;
        personas.push(nombre);
    }

    cout << "\nAtendiendo personas..." << endl;

    // Atender respetando el orden FIFO
    while (!personas.empty()) {
        cout << "Atendiendo a: " << personas.front() << endl;
        personas.pop();
    }

    cout << "\nYa no hay personas en la cola." << endl;

    return 0;
}