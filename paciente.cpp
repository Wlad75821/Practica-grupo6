#include "Paciente.h"


Paciente::Paciente() {}


Paciente::Paciente(int nid, string ncedula, string ncorreo, string nnombre, int nedad)
{
    id = nid;
    cedula = ncedula;
    correo = ncorreo;
    nombre = nnombre;
    edad = nedad;
}


Paciente::Paciente(string ncedula, string ncorreo, string nnombre, int nedad)
{
    cedula = ncedula;
    correo = ncorreo;
    nombre = nnombre;
    edad = nedad;
}


Paciente::~Paciente() {}


void Paciente::setId(int nid) { id = nid; }
void Paciente::setCedula(string ncedula) { cedula = ncedula; }
void Paciente::setCorreo(string ncorreo) { correo = ncorreo; }
void Paciente::setNombre(string nnombre) { nombre = nnombre; }
void Paciente::setEdad(int nedad) { edad = nedad; }


int Paciente::getId() { return id; }
string Paciente::getCedula() { return cedula; }
string Paciente::getCorreo() { return correo; }
string Paciente::getNombre() { return nombre; }
int Paciente::getEdad() { return edad; }


bool Paciente::actualizarEdad(int nuevaEdad)
{
    if (nuevaEdad > 0 && nuevaEdad <= 100)
    {
        edad = nuevaEdad;
        return true;
    }
    else
    {
        return false;
    }
}