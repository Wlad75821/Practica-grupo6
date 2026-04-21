#pragma once
#include <string>
#include "Persona.h"
#include "Diagnostico.h"
#include "Tratamiento.h"

using namespace std;

class Paciente : public Persona
{
private:

    int id;
    string cedula;
    string correo;
    int edad;

    Diagnostico diagnostico;     // COMPOSICION
    Tratamiento tratamiento;     // COMPOSICION

public:

    Paciente();

    void setId(int id);
    void setCedula(string cedula);
    void setCorreo(string correo);
    void setEdad(int edad);

    int getId();
    string getCedula();
    string getCorreo();
    int getEdad();

    void setDiagnostico(Diagnostico d);
    void setTratamiento(Tratamiento t);

    string ingresar();
    bool actualizarEdad(int nuevaEdad);

    void verDatos();
};