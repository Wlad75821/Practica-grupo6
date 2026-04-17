#pragma once
#include <string>
#include <iostream>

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
    Paciente(int nid, string ncedula, string ncorreo, string nnombre, int nedad);
    Paciente(string ncedula, string ncorreo, string nnombre, int nedad);

    
    ~Paciente();

    
    void setId(int nid);
    void setCedula(string ncedula);
    void setCorreo(string ncorreo);
    void setNombre(string nnombre);
    void setEdad(int nedad);

    
    int getId();
    string getCedula();
    string getCorreo();
    string getNombre();
    int getEdad();

  
    bool actualizarEdad(int nuevaEdad);
};