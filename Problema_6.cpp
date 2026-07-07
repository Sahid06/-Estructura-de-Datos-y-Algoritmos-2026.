#include <iostream>
#include <queue>
#include <string>

using namespace std;

int main() {
    queue<string> clientes;
    int opcion;
    string nombre;

    do {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Registrar cliente" << endl;
        cout << "2. Atender cliente" << endl;
        cout << "3. Mostrar clientes pendientes" << endl;
        cout << "4. Salir" << endl;
        cout << "Ingrese una opcion: ";
        cin >> opcion;

        switch(opcion) {

        case 1:
            cout << "Nombre del cliente: ";
            cin >> nombre;
            clientes.push(nombre);
            break;

        case 2:
            if(!clientes.empty()) {
                cout << "Cliente atendido: " << clientes.front() << endl;
                clientes.pop();
            } else {
                cout << "No hay clientes en la cola." << endl;
            }
            break;

        case 3:
            if(clientes.empty()) {
                cout << "No hay clientes pendientes." << endl;
            } else {
                cout << "Clientes pendientes:" << endl;

                queue<string> aux = clientes;

                while(!aux.empty()) {
                    cout << "- " << aux.front() << endl;
                    aux.pop();
                }
            }
            break;

        case 4:
            cout << "Programa finalizado." << endl;
            break;

        default:
            cout << "Opcion no valida." << endl;
        }

    } while(opcion != 4);

    return 0;
}