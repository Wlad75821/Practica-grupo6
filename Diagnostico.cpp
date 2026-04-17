#include "Diagnostico.h"


Diagnostico::Diagnostico() {}


Diagnostico::Diagnostico(string f, string e, string t)
{
    fecha = f;
    enfermedad = e;
    tratamiento = t;
}


Diagnostico::~Diagnostico() {}


void Diagnostico::setFecha(string f) { fecha = f; }
void Diagnostico::setEnfermedad(string e) { enfermedad = e; }
void Diagnostico::setTratamiento(string t) { tratamiento = t; }


string Diagnostico::getFecha() { return fecha; }
string Diagnostico::getEnfermedad() { return enfermedad; }
string Diagnostico::getTratamiento() { return tratamiento; }