#ifndef FICHA_H
#define FICHA_H

#include <string>
#include <iostream>
#include "paciente.h"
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

    void mostrar() const;
};

#endif
