#include "Diagnostico.h"
#include <iostream>

using namespace std;

Diagnostico::Diagnostico() {
    enfermedad = "";
    descripcion = "";
}

Diagnostico::Diagnostico(string enfermedad, string descripcion) {
    this->enfermedad = enfermedad;
    this->descripcion = descripcion;
}

void Diagnostico::setEnfermedad(string enfermedad) { this->enfermedad = enfermedad; }
void Diagnostico::setDescripcion(string descripcion) { this->descripcion = descripcion; }

string Diagnostico::getEnfermedad() { return enfermedad; }
string Diagnostico::getDescripcion() { return descripcion; }

void Diagnostico::verDatos() {

    cout << "Enfermedad: " << enfermedad << endl;
    cout << "Descripcion: " << descripcion << endl;
}