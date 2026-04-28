#pragma once
#ifndef Transporte_H
#define Transporte_H
#include <iostream>
#include <string>
#include <vector>
#include "Actividad.h"

using namespace std;
class Transporte:public Actividad
{
private:
	int cantidadKm;
public:
	Transporte(int km) {
		cantidadKm = km;

	}
	int calcularPuntos() override {
		return cantidadKm * 3;
 }
};

#endif
