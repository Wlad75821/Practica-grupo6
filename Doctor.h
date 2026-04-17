#pragma once
#include <string>

using namespace std;

class Doctor
{
private:
    int id;
    string nombre;
    string especialidad;

public:
    Doctor();
    Doctor(int id, string nombre, string especialidad);
    ~Doctor();

    void setId(int id);
    void setNombre(string nombre);
    void setEspecialidad(string especialidad);

    int getId();
    string getNombre();
    string getEspecialidad();

    void verDatos();
};