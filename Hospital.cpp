#include "Hospital.h"

Hospital::Hospital() {}

Hospital::Hospital(string nombre, string direccion, string telefono)
{
    this->nombre = nombre;
    this->direccion = direccion;
    this->telefono = telefono;
}

Hospital::~Hospital() {}

void Hospital::setNombre(string nombre) { this->nombre = nombre; }
void Hospital::setDireccion(string direccion) { this->direccion = direccion; }
void Hospital::setTelefono(string telefono) { this->telefono = telefono; }

string Hospital::getNombre() { return nombre; }
string Hospital::getDireccion() { return direccion; }
string Hospital::getTelefono() { return telefono; }