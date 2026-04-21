#pragma once
#include <string>
#include "Persona.h"

using namespace std;

class Doctor : public Persona
{
private:
    int id;
    string especialidad;

public:

    Doctor();
    Doctor(int id, string nombre, string especialidad);

    void setId(int id);
    void setEspecialidad(string especialidad);

    int getId();
    string getEspecialidad();

    void verDatos();
};