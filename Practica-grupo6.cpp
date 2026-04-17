#include <iostream>
#include <ctime>
#include <cstdlib>

#include "Paciente.h"
#include "Doctor.h"
#include "Diagnostico.h"
#include "Tratamiento.h"
#include "Hospital.h"

using namespace std;

int main() {

    srand((unsigned int)time(NULL));

    Paciente p;
    Doctor d;
    Diagnostico diag;
    Tratamiento t;
    Hospital h;

    p.setCedula("1234567890");
    p.setCorreo("Juan.Perez@gmail.com");
    p.setNombre("Juan Perez");
    p.setEdad(20);

    d.setId(1);
    d.setNombre("Dr. Martinez");
    d.setEspecialidad("Medico general");

    diag.setEnfermedad("Gripe");
    diag.setDescripcion("Infeccion respiratoria");

    t.setMedicamento("Paracetamol");
    t.setDosis("500mg");

    h.setNombre("Hospital UPS");
    h.setDireccion("Moran Valverde");


  
    cout << "DATOS INICIALES" << endl;
    p.verDatos();


    
    int edad;
    cout << endl << "Nueva edad: ";
    cin >> edad;

    p.actualizarEdad(edad);

    cout << endl << "DATOS ACTUALIZADOS" << endl;
    p.verDatos();


    
    cout << endl << "PACIENTE INGRESADO" << endl;

    p.ingresar();

    p.verDatos();
    d.verDatos();
    diag.verDatos();
    t.verDatos();
    h.verDatos();


    
    int idEliminar;
    cout << endl << "Ingrese ID para eliminar: ";
    cin >> idEliminar;

    p.eliminar(idEliminar);

    cout << endl << "DESPUES DE ELIMINAR" << endl;
    p.verDatos();

    return 0;
}