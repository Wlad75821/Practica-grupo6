#pragma once
#include <string>
using namespace std;

class Cita
{
private:
    string fecha;
    string hora;
    string motivo;

public:
    Cita();
    Cita(string fecha, string hora, string motivo);
    ~Cita();

    void setFecha(string fecha);
    void setHora(string hora);
    void setMotivo(string motivo);

    string getFecha();
    string getHora();
    string getMotivo();
};