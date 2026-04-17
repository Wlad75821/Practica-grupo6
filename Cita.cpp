#include "Cita.h"

Cita::Cita() {}

Cita::Cita(string fecha, string hora, string motivo)
{
    this->fecha = fecha;
    this->hora = hora;
    this->motivo = motivo;
}

Cita::~Cita() {}

void Cita::setFecha(string fecha) { this->fecha = fecha; }
void Cita::setHora(string hora) { this->hora = hora; }
void Cita::setMotivo(string motivo) { this->motivo = motivo; }

string Cita::getFecha() { return fecha; }
string Cita::getHora() { return hora; }
string Cita::getMotivo() { return motivo; }