#pragma once
#include <string>
using namespace std;

class Diagnostico {

private:
    string enfermedad;
    string descripcion;

public:

    Diagnostico();
    Diagnostico(string enfermedad, string descripcion);

    void setEnfermedad(string enfermedad);
    void setDescripcion(string descripcion);

    string getEnfermedad();
    string getDescripcion();

    void verDatos();
};