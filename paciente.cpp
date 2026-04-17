#include "Paciente.h"
#include <iostream>
#include <cstdlib>

using namespace std;

Paciente::Paciente() {
    id = 0;
    cedula = "";
    correo = "";
    nombre = "";
    edad = 0;
}

Paciente::Paciente(int id, string cedula, string correo, string nombre, int edad) {
    this->id = id;
    this->cedula = cedula;
    this->correo = correo;
    this->nombre = nombre;
    this->edad = edad;
}

Paciente::~Paciente() {}



void Paciente::setId(int id) { this->id = id; }
void Paciente::setCedula(string cedula) { this->cedula = cedula; }
void Paciente::setCorreo(string correo) { this->correo = correo; }
void Paciente::setNombre(string nombre) { this->nombre = nombre; }
void Paciente::setEdad(int edad) { this->edad = edad; }



int Paciente::getId() { return id; }
string Paciente::getCedula() { return cedula; }
string Paciente::getCorreo() { return correo; }
string Paciente::getNombre() { return nombre; }
int Paciente::getEdad() { return edad; }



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



bool Paciente::eliminar(int idBuscado) {

    if (id == idBuscado) {

        id = 0;
        cedula = "";
        correo = "";
        nombre = "";
        edad = 0;

        return true;
    }

    cout << "ERROR: ID incorrecto" << endl;
    return false;
}



void Paciente::verDatos() {

    cout << "ID: " << id << endl;
    cout << "Cedula: " << cedula << endl;
    cout << "Correo: " << correo << endl;
    cout << "Nombre: " << nombre << endl;
    cout << "Edad: " << edad << endl;
}