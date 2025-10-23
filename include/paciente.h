#ifndef PACIENTE_H
#define PACIENTE_H

#include <string>
#include <iostream>
using namespace std;

class Paciente {
private:
    string nombre;
    string dni;
    string empresa;

public:
    Paciente() = default;
    Paciente(string nombre, string dni, string empresa);

    string getNombre() const;
    string getDni() const;
    string getEmpresa() const;

    void mostrar() const;
};

#endif
