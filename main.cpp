#include <iostream>
#include "include/Sistema.h"
using namespace std;

int main() {
    Sistema sistema;
    int opcion;

    do {
        cout << "\n===== MENU PRINCIPAL =====\n";
        cout << "1. Registrar paciente\n";
        cout << "2. Atender paciente (por orden de llegada)\n";
        cout << "3. Cargar ficha de atencion\n";
        cout << "4. Mostrar fichas\n";
        cout << "5. Mostrar pacientes\n";
        cout << "0. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        cin.ignore();

        switch (opcion) {
            case 1: sistema.registrarPaciente(); break;
            case 2: sistema.atenderPaciente(); break;
            case 3: sistema.cargarFicha(); break;
            case 4: sistema.mostrarFicha(); break;
            case 5: sistema.mostrarPacientes(); break;
            case 0: cout << "Saliendo del sistema...\n"; break;
            default: cout << "Opcion invalida.\n"; break;
        }
    } while (opcion != 0);

    return 0;
}
