#include "../include/ficha.h"

Ficha::Ficha(string fecha, string preguntas, string controles, Paciente paciente)
    : fecha(fecha), preguntas(preguntas), controles(controles), paciente(paciente) {}

void Ficha::mostrar() const {
    cout << "\n--- Ficha de Atencion ---" << endl;
    paciente.mostrar();
    cout << "Fecha: " << fecha << endl;
    cout << "Preguntas: " << preguntas << endl;
    cout << "Controles: " << controles << endl;
}
