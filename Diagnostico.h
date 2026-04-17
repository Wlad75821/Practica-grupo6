#pragma once
#include <string>

using namespace std;

class Diagnostico
{
private:
    string fecha;
    string enfermedad;
    string tratamiento;

public:

    Diagnostico();
    Diagnostico(string f, string e, string t);
    ~Diagnostico();

    void setFecha(string f);
    void setEnfermedad(string e);
    void setTratamiento(string t);

    string getFecha();
    string getEnfermedad();
    string getTratamiento();
};