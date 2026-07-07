#include <iostream>
using namespace std;

class Ticket {
private:
    int codigo;
    string cliente;
    int prioridad;

public:
    void ingresar() {
        cout << "Codigo: ";
        cin >> codigo;

        cout << "Cliente: ";
        cin >> cliente;

        cout << "Prioridad: ";
        cin >> prioridad;
    }

    void mostrar() {
        cout << "Codigo: " << codigo << endl;
        cout << "Cliente: " << cliente << endl;
        cout << "Prioridad: " << prioridad << endl;
        cout << "------------------------" << endl;
    }

    int getCodigo() {
        return codigo;
    }
};

int main() {
    Ticket t[10];
    int n;

    cout << "Cantidad de tickets: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "\nTicket " << i + 1 << endl;
        t[i].ingresar();
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (t[i].getCodigo() > t[j].getCodigo()) {
                Ticket aux;
                aux = t[i];
                t[i] = t[j];
                t[j] = aux;
            }
        }
    }

    cout << "\n===== ORDEN DE ATENCION =====" << endl;

    for (int i = 0; i < n; i++) {
        t[i].mostrar();
    }

    return 0;
}