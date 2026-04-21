#include "Paciente.h"
#include <iostream>
#include <cstdlib>

using namespace std;

Paciente::Paciente() : Persona() {

    id = 0;
    cedula = "";
    correo = "";
    edad = 0;
}

void Paciente::setId(int id) {
    this->id = id;
}

void Paciente::setCedula(string cedula) {
    this->cedula = cedula;
}

void Paciente::setCorreo(string correo) {
    this->correo = correo;
}

void Paciente::setEdad(int edad) {
    this->edad = edad;
}

int Paciente::getId() {
    return id;
}

string Paciente::getCedula() {
    return cedula;
}

string Paciente::getCorreo() {
    return correo;
}

int Paciente::getEdad() {
    return edad;
}

void Paciente::setDiagnostico(Diagnostico d) {
    diagnostico = d;
}

void Paciente::setTratamiento(Tratamiento t) {
    tratamiento = t;
}

string Paciente::ingresar() {

    id = 50 + rand() % 51;

    return "Paciente ingresado";
}

bool Paciente::actualizarEdad(int nuevaEdad) {

    if (nuevaEdad > 0 && nuevaEdad <= 100) {

        edad = nuevaEdad;
        return true;
    }

    return false;
}

void Paciente::verDatos() {

    cout << "ID: " << id << endl;
    cout << "Cedula: " << cedula << endl;
    cout << "Correo: " << correo << endl;
    cout << "Nombre: " << nombre << endl;
    cout << "Edad: " << edad << endl;

    diagnostico.verDatos();
    tratamiento.verDatos();
}