#include "Tratamiento.h"
#include <iostream>

using namespace std;

Tratamiento::Tratamiento() {
    medicamento = "";
    dosis = "";
}

Tratamiento::Tratamiento(string medicamento, string dosis) {

    this->medicamento = medicamento;
    this->dosis = dosis;
}

void Tratamiento::setMedicamento(string medicamento) { this->medicamento = medicamento; }
void Tratamiento::setDosis(string dosis) { this->dosis = dosis; }

string Tratamiento::getMedicamento() { return medicamento; }
string Tratamiento::getDosis() { return dosis; }

void Tratamiento::verDatos() {

    cout << "Medicamento: " << medicamento << endl;
    cout << "Dosis: " << dosis << endl;
}