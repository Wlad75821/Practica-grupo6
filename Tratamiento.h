#pragma once
#include <string>
using namespace std;

class Tratamiento {

private:
    string medicamento;
    string dosis;

public:

    Tratamiento();
    Tratamiento(string medicamento, string dosis);

    void setMedicamento(string medicamento);
    void setDosis(string dosis);

    string getMedicamento();
    string getDosis();

    void verDatos();
};