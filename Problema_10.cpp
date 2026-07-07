#include <iostream>
using namespace std;

class Contacto {
private:
    string nombre;
    string telefono;
    string correo;

public:
    void agregar() {
        cout << "Nombre: ";
        cin >> nombre;

        cout << "Telefono: ";
        cin >> telefono;

        cout << "Correo: ";
        cin >> correo;
    }

    void mostrar() {
        cout << "Nombre: " << nombre << endl;
        cout << "Telefono: " << telefono << endl;
        cout << "Correo: " << correo << endl;
        cout << "------------------------" << endl;
    }

    string getNombre() {
        return nombre;
    }

    void eliminar() {
        nombre = "";
        telefono = "";
        correo = "";
    }

    bool existe() {
        return nombre != "";
    }
};

int main() {
    Contacto c[20];
    int cantidad = 0;
    int opcion;
    string nombre;
    bool encontrado;

    do {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Agregar contacto" << endl;
        cout << "2. Buscar por nombre" << endl;
        cout << "3. Eliminar contacto" << endl;
        cout << "4. Mostrar todos los contactos" << endl;
        cout << "5. Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;

        switch(opcion) {

        case 1:
            c[cantidad].agregar();
            cantidad++;
            break;

        case 2:
            cout << "Ingrese el nombre: ";
            cin >> nombre;

            encontrado = false;

            for(int i = 0; i < cantidad; i++) {
                if(c[i].getNombre() == nombre && c[i].existe()) {
                    c[i].mostrar();
                    encontrado = true;
                }
            }

            if(!encontrado)
                cout << "Contacto no encontrado." << endl;
            break;

        case 3:
            cout << "Ingrese el nombre a eliminar: ";
            cin >> nombre;

            encontrado = false;

            for(int i = 0; i < cantidad; i++) {
                if(c[i].getNombre() == nombre && c[i].existe()) {
                    c[i].eliminar();
                    cout << "Contacto eliminado." << endl;
                    encontrado = true;
                }
            }

            if(!encontrado)
                cout << "Contacto no encontrado." << endl;
            break;

        case 4:
            for(int i = 0; i < cantidad; i++) {
                if(c[i].existe()) {
                    c[i].mostrar();
                }
            }
            break;

        case 5:
            cout << "Programa finalizado." << endl;
            break;

        default:
            cout << "Opcion incorrecta." << endl;
        }

    } while(opcion != 5);

    return 0;
}