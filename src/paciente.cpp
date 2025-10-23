#include "../include/paciente.h"

Paciente::Paciente(string nombre, string dni, string empresa)
    : nombre(nombre), dni(dni), empresa(empresa) {}

string Paciente::getNombre() const { return nombre; }
string Paciente::getDni() const { return dni; }
string Paciente::getEmpresa() const { return empresa; }

void Paciente::mostrar() const {
    cout << "Nombre: " << nombre
         << " | DNI: " << dni
         << " | Empresa: " << empresa << endl;
}
