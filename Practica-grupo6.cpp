#include <iostream>
#include "Paciente.h"
#include "Doctor.h"
#include "Diagnostico.h"
#include "Tratamiento.h"
#include "Hospital.h"

using namespace std;

int main() {

    Paciente paciente;
    Doctor doctor;
    Diagnostico diagnostico;
    Tratamiento tratamiento;
    Hospital hospital;

    paciente.setId(0);
    paciente.setCedula("1234567890");
    paciente.setCorreo("Juan.Perez@gmail.com");
    paciente.setNombre("Juan Perez");
    paciente.setEdad(20);

   
    doctor.setId(1);
    doctor.setNombre("Dr. Martinez");
    doctor.setEspecialidad("Medico general");

    
    diagnostico.setEnfermedad("Gripe");
    diagnostico.setDescripcion("Infeccion respiratoria");

    tratamiento.setMedicamento("Paracetamol");
    tratamiento.setDosis("500mg");

    hospital.setNombre("Hospital UPS");
    hospital.setDireccion("Moran Valverde");

    
    paciente.setDiagnostico(diagnostico);
    paciente.setTratamiento(tratamiento);
    hospital.setDoctor(&doctor);

 

    cout << "DATOS INICIALES" << endl;

    cout << "ID: " << paciente.getId() << endl;
    cout << "Cedula: " << paciente.getCedula() << endl;
    cout << "Correo: " << paciente.getCorreo() << endl;
    cout << "Nombre: " << paciente.getNombre() << endl;
    cout << "Edad: " << paciente.getEdad() << endl;

    cout << endl;

    int nuevaEdad;

    cout << "Nueva edad: ";
    cin >> nuevaEdad;

    if (paciente.actualizarEdad(nuevaEdad)) {
        cout << "Edad actualizada correctamente" << endl;
    }
    else {
        cout << "Edad no valida" << endl;
    }

    cout << endl;

  

    cout << "PACIENTE INGRESADO" << endl;

    paciente.ingresar();
    paciente.verDatos();
    hospital.verDatos();

    return 0;
}