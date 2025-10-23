#include "../include/sistema.h"
#include <iostream>
#include <fstream>

Sistema::Sistema() {
    cargarPacientes();
    cargarFichas();
}

Sistema::~Sistema() {
    guardarPacientes();
    guardarFichas();
}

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
    cout << "Paciente registrado con exito.\n";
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
    for (size_t i = 0; i < pacientes.size(); ++i)
        cout << i + 1 << ") " << pacientes[i].getNombre() << endl;

    int opcion;
    cout << "Opcion: ";
    cin >> opcion;
    if (opcion < 1 || opcion > (int)pacientes.size()) {
        cout << "Opcion invalida.\n";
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
    cout << "Ficha cargada con exito.\n";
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

// Persistencia

void Sistema::guardarPacientes() const {
    ofstream file("pacientes.txt");
    for (auto &p : pacientes)
        file << p.getNombre() << ";" << p.getDni() << ";" << p.getEmpresa() << "\n";
}

void Sistema::guardarFichas() const {
    ofstream file("fichas.txt");
    for (auto &f : fichas)
        file << f.getNombrePaciente() << ";" << f.getFecha() << ";" << f.getPreguntas() << ";" << f.getControles() << "\n";
}

void Sistema::cargarPacientes() {
    ifstream file("pacientes.txt");
    if (!file) return;

    string nombre, dni, empresa;
    while (getline(file, nombre, ';') && getline(file, dni, ';') && getline(file, empresa))
        pacientes.emplace_back(nombre, dni, empresa);
}

void Sistema::cargarFichas() {
    ifstream file("fichas.txt");
    if (!file) return;

    string nombre, fecha, preguntas, controles;
    while (getline(file, nombre, ';') && getline(file, fecha, ';') &&
           getline(file, preguntas, ';') && getline(file, controles)) {
        // Buscamos el paciente por nombre
        for (auto &p : pacientes) {
            if (p.getNombre() == nombre) {
                fichas.emplace_back(fecha, preguntas, controles, p);
                break;
            }
        }
    }
}
