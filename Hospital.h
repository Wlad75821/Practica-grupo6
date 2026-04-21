#pragma once
#include <string>
#include "Doctor.h"

using namespace std;

class Hospital {

private:

    string nombre;
    string direccion;

    Doctor* doctor;   // AGREGACION

public:

    Hospital();

    void setNombre(string nombre);
    void setDireccion(string direccion);
    void setDoctor(Doctor* d);

    void verDatos();
};