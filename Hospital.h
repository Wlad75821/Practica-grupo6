#pragma once
#include <string>
using namespace std;

class Hospital
{
private:
    string nombre;
    string direccion;
    string telefono;

public:
    Hospital();
    Hospital(string nombre, string direccion, string telefono);
    ~Hospital();

    void setNombre(string nombre);
    void setDireccion(string direccion);
    void setTelefono(string telefono);

    string getNombre();
    string getDireccion();
    string getTelefono();
};