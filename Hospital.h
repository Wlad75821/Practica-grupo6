#pragma once
#include <string>
using namespace std;

class Hospital {

private:
    string nombre;
    string direccion;

public:

    Hospital();
    Hospital(string nombre, string direccion);

    void setNombre(string nombre);
    void setDireccion(string direccion);

    string getNombre();
    string getDireccion();

    void verDatos();
};