#ifndef SISTEMA_H
#define SISTEMA_H

#include <vector>
#include <string>
#include "paciente.h"
#include "ficha.h"
using namespace std;

class Sistema {
private:
    vector<Paciente> pacientes;
    vector<Ficha> fichas;

    void guardarPacientes() const;
    void guardarFichas() const;
    void cargarPacientes();
    void cargarFichas();

public:
    Sistema(); 
    ~Sistema();  

    void registrarPaciente();
    void atenderPaciente();
    void cargarFicha();
    void mostrarFicha();
    void mostrarPacientes();
};

#endif
