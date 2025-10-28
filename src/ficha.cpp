#include "../include/ficha.h"

Ficha::Ficha(string fecha, string consulta, string diagnostico, Paciente paciente)
    : fecha(fecha), consulta(consulta), diagnostico(diagnostico), paciente(paciente) {}

void Ficha::mostrar() const {
    cout << "\n--- Ficha de Atencion ---" << endl;
    paciente.mostrar();
    cout << "Fecha: " << fecha << endl;
    cout << "Motivo consulta: " << consulta << endl;
    cout << "Diagnostico: " << diagnostico << endl;
}
