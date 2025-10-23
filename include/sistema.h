#ifndef SISTEMA_H
#define SISTEMA_H

#include <vector>
#include "paciente.h"
#include "ficha.h"
using namespace std;

class Sistema {
private:
    vector<Paciente> pacientes;
    vector<Ficha> fichas;

public:
    void registrarPaciente();
    void atenderPaciente();
    void cargarFicha();
    void mostrarFicha();
    void mostrarPacientes();
};

#endif
