#include "../include/Sistema.h"
#include <iostream>

void Sistema::registrarPaciente() {
    string nombre, dni, empresa;
    cout << "\nIngrese nombre del paciente: ";
    getline(cin >> ws, nombre);
    cout << "Ingrese DNI: ";
    getline(cin, dni);
    cout << "Ingrese empresa: ";
    getline(cin, empresa);

    Paciente p(nombre, dni, empresa);
    pacientes.push_back(p);
    cout << "Paciente registrado con éxito.\n";
}

void Sistema::atenderPaciente() {
    if (pacientes.empty()) {
        cout << "No hay pacientes para atender.\n";
        return;
    }

    cout << "\nAtendiendo a: ";
    pacientes.front().mostrar();
    pacientes.erase(pacientes.begin());
}

void Sistema::cargarFicha() {
    if (pacientes.empty()) {
        cout << "No hay pacientes registrados.\n";
        return;
    }

    cout << "\nSeleccione paciente para cargar ficha:\n";
    for (size_t i = 0; i < pacientes.size(); ++i) {
        cout << i + 1 << ") " << pacientes[i].getNombre() << endl;
    }

    int opcion;
    cout << "Opción: ";
    cin >> opcion;
    if (opcion < 1 || opcion > (int)pacientes.size()) {
        cout << "Opción inválida.\n";
        return;
    }

    string fecha, preguntas, controles;
    cout << "Fecha (dd/mm/aaaa): ";
    getline(cin >> ws, fecha);
    cout << "Preguntas realizadas: ";
    getline(cin, preguntas);
    cout << "Controles efectuados: ";
    getline(cin, controles);

    Ficha f(fecha, preguntas, controles, pacientes[opcion - 1]);
    fichas.push_back(f);
    cout << "Ficha cargada con éxito.\n";
}

void Sistema::mostrarFicha() {
    if (fichas.empty()) {
        cout << "No hay fichas cargadas.\n";
        return;
    }

    cout << "\n--- Listado de Fichas ---\n";
    for (auto &f : fichas)
        f.mostrar();
}

void Sistema::mostrarPacientes() {
    if (pacientes.empty()) {
        cout << "No hay pacientes registrados.\n";
        return;
    }

    cout << "\n--- Listado de Pacientes ---\n";
    for (auto &p : pacientes)
        p.mostrar();
}
