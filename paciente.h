#pragma once
#include <string>
using namespace std;

class Paciente
{
private:
    int id;
    string cedula;
    string correo;
    string nombre;
    int edad;

public:

    Paciente();
    Paciente(int id, string cedula, string correo, string nombre, int edad);
    ~Paciente();

    
    void setId(int id);
    void setCedula(string cedula);
    void setCorreo(string correo);
    void setNombre(string nombre);
    void setEdad(int edad);

    
    int getId();
    string getCedula();
    string getCorreo();
    string getNombre();
    int getEdad();

    
    string ingresar();
    bool actualizarEdad(int nuevaEdad);
    bool eliminar(int idBuscado);

    void verDatos();
};