#include <iostream>
using namespace std;

class Estudiante {
private:
    int codigo;
    string nombre;
    int edad;
    string carrera;

public:
    void registrar() {
        cout << "Codigo: ";
        cin >> codigo;

        cout << "Nombre: ";
        cin >> nombre;

        cout << "Edad: ";
        cin >> edad;

        cout << "Carrera: ";
        cin >> carrera;
    }

    void mostrar() {
        cout << "Codigo: " << codigo << endl;
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << endl;
        cout << "Carrera: " << carrera << endl;
        cout << "------------------------" << endl;
    }

    int getCodigo() {
        return codigo;
    }
};

int main() {
    Estudiante e[20];
    int cantidad = 0;
    int opcion, codigo;
    bool encontrado;

    do {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Registrar estudiante" << endl;
        cout << "2. Mostrar estudiantes" << endl;
        cout << "3. Buscar estudiante por codigo" << endl;
        cout << "4. Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1:
            e[cantidad].registrar();
            cantidad++;
            break;

        case 2:
            if (cantidad == 0) {
                cout << "No hay estudiantes registrados." << endl;
            } else {
                for (int i = 0; i < cantidad; i++) {
                    e[i].mostrar();
                }
            }
            break;

        case 3:
            cout << "Ingrese el codigo a buscar: ";
            cin >> codigo;

            encontrado = false;

            for (int i = 0; i < cantidad; i++) {
                if (e[i].getCodigo() == codigo) {
                    e[i].mostrar();
                    encontrado = true;
                }
            }

            if (!encontrado) {
                cout << "Estudiante no encontrado." << endl;
            }
            break;

        case 4:
            cout << "Programa finalizado." << endl;
            break;

        default:
            cout << "Opcion incorrecta." << endl;
        }

    } while (opcion != 4);

    return 0;
}