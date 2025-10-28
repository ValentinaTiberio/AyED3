#ifndef FICHA_H
#define FICHA_H

#include <string>
#include <iostream>
#include "Paciente.h"
using namespace std;

class Ficha {
private:
    string fecha;
    string consulta;
    string diagnostico;
    Paciente paciente;

public:
    Ficha() = default;
    Ficha(string fecha, string consulta, string diagnostico, Paciente paciente);

    string getFecha() const { return fecha; }
    string getConsulta() const { return consulta; }
    string getDiagnostico() const { return diagnostico; }
    string getNombrePaciente() const { return paciente.getNombre(); }

    void mostrar() const;
};

#endif
