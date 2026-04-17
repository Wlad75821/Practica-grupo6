#include "Doctor.h"

Doctor::Doctor() {}

Doctor::Doctor(int id, string nombre, string especialidad)
{
    this->id = id;
    this->nombre = nombre;
    this->especialidad = especialidad;
}

Doctor::~Doctor() {}

void Doctor::setId(int id) { this->id = id; }
void Doctor::setNombre(string nombre) { this->nombre = nombre; }
void Doctor::setEspecialidad(string especialidad) { this->especialidad = especialidad; }

int Doctor::getId() { return id; }
string Doctor::getNombre() { return nombre; }
string Doctor::getEspecialidad() { return especialidad; }