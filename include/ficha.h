#ifndef FICHA_H
#define FICHA_H

#include <string>
#include <iostream>
#include "Paciente.h"
using namespace std;

class Ficha {
private:
    string fecha;
    string preguntas;
    string controles;
    Paciente paciente;

public:
    Ficha() = default;
    Ficha(string fecha, string preguntas, string controles, Paciente paciente);

    string getFecha() const { return fecha; }
    string getPreguntas() const { return preguntas; }
    string getControles() const { return controles; }
    string getNombrePaciente() const { return paciente.getNombre(); }

    void mostrar() const;
};

#endif
