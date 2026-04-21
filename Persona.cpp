#include "Persona.h"

Persona::Persona() {
    nombre = "";
}

Persona::Persona(string nombre) {
    this->nombre = nombre;
}

void Persona::setNombre(string nombre) {
    this->nombre = nombre;
}

string Persona::getNombre() {
    return nombre;
}