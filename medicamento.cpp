#include "Medicamento.h"


Medicamento::Medicamento() {}


Medicamento::Medicamento(string n, int f, int d, int c)
{
    nombre = n;
    fechaCaducidad = f;
    disponibilidad = d;
    cantidad = c;
}


Medicamento::~Medicamento() {}


void Medicamento::setNombre(string n) { nombre = n; }
void Medicamento::setFechaCaducidad(int f) { fechaCaducidad = f; }
void Medicamento::setDisponibilidad(int d) { disponibilidad = d; }
void Medicamento::setCantidad(int c) { cantidad = c; }


string Medicamento::getNombre() { return nombre; }
int Medicamento::getFechaCaducidad() { return fechaCaducidad; }
int Medicamento::getDisponibilidad() { return disponibilidad; }
int Medicamento::getCantidad() { return cantidad; }