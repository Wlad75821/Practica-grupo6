#pragma once
#include <string>

using namespace std;

class Medicamento
{
private:
    string nombre;
    int fechaCaducidad;
    int disponibilidad;
    int cantidad;

public:

    Medicamento();
    Medicamento(string n, int f, int d, int c);
    ~Medicamento();

    void setNombre(string n);
    void setFechaCaducidad(int f);
    void setDisponibilidad(int d);
    void setCantidad(int c);

    string getNombre();
    int getFechaCaducidad();
    int getDisponibilidad();
    int getCantidad();
};