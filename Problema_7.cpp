#include <iostream>
#include <queue>
#include <string>

using namespace std;

int main() {
    queue<string> banco;
    int opcion;
    string cliente;

    do {
        cout << "\n===== BANCO =====" << endl;
        cout << "1. Agregar cliente" << endl;
        cout << "2. Atender cliente" << endl;
        cout << "3. Mostrar siguiente cliente" << endl;
        cout << "4. Mostrar cantidad de clientes" << endl;
        cout << "5. Salir" << endl;
        cout << "Ingrese una opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1:
            cout << "Nombre del cliente: ";
            cin >> cliente;
            banco.push(cliente);
            cout << "Cliente agregado." << endl;
            break;

        case 2:
            if (!banco.empty()) {
                cout << "Cliente atendido: " << banco.front() << endl;
                banco.pop();
            } else {
                cout << "No hay clientes en espera." << endl;
            }
            break;

        case 3:
            if (!banco.empty()) {
                cout << "Siguiente cliente: " << banco.front() << endl;
            } else {
                cout << "No hay clientes en espera." << endl;
            }
            break;

        case 4:
            cout << "Cantidad de clientes: " << banco.size() << endl;
            break;

        case 5:
            cout << "Programa finalizado." << endl;
            break;

        default:
            cout << "Opcion incorrecta." << endl;
        }

    } while (opcion != 5);

    return 0;
}