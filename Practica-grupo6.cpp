#include <iostream>
#include <locale.h>
#include "Paciente.h"
#include "Diagnostico.h"
#include "Medicamento.h"
#include "Doctor.h"
#include "Cita.h"
#include "Hospital.h"

using namespace std;

int main()
{
    setlocale(LC_ALL, "spanish");

    cout << "Practica de Clases y Objetos\n\n";

   
    cout << "Informacion Paciente\n";

    Paciente p1(1, "1714032719", "paola@gmail.com", "Paola", 23);

    cout << "ID:" << p1.getId()
        << " Nombre:" << p1.getNombre()
        << " Edad:" << p1.getEdad() << endl;

    cout << "\nActualizando edad...\n";

    if (p1.actualizarEdad(30))
        cout << "Edad actualizada correctamente\n";
    else
        cout << "ERROR edad invalida\n";

    cout << "Edad actual: " << p1.getEdad() << endl;


    
    cout << "\nInformacion Diagnostico\n";

    Diagnostico d1("10/06/2026", "Gripe", "Paracetamol");

    cout << "Fecha:" << d1.getFecha()
        << " Enfermedad:" << d1.getEnfermedad()
        << " Tratamiento:" << d1.getTratamiento() << endl;


    cout << "\nInformacion Medicamento\n";

    Medicamento m1("Paracetamol", 2027, 50, 20);

    cout << "Nombre:" << m1.getNombre()
        << " Caducidad:" << m1.getFechaCaducidad()
        << " Disponibilidad:" << m1.getDisponibilidad()
        << " Cantidad:" << m1.getCantidad() << endl;


    
    cout << "\nInformacion Doctor\n";

    Doctor doc1(10, "Carlos Perez", "Medico general");

    cout << "ID:" << doc1.getId()
        << " Nombre:" << doc1.getNombre()
        << " Especialidad:" << doc1.getEspecialidad() << endl;


    
    cout << "\nInformacion Cita\n";

    Cita c1("15/06/2026", "10:30", "Chequeo general");

    cout << "Fecha:" << c1.getFecha()
        << " Hora:" << c1.getHora()
        << " Motivo:" << c1.getMotivo() << endl;


    
    cout << "\nInformacion Hospital\n";

    Hospital h1("Hospital General UPS ", "Moran Valverde", "0959096450");

    cout << "Nombre:" << h1.getNombre()
        << " Direccion:" << h1.getDireccion()
        << " Telefono:" << h1.getTelefono() << endl;


    return 0;
}