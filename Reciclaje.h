#pragma once
#ifndef RECICLAJE_H
#define RECICLAJE_H
#include <iostream>
#include <string>
#include <vector>
#include "Actividad.h"
using namespace std;

class Reciclaje : public Actividad {

private:

	int CantidadMaterial;

public:
	Reciclaje(int cantidad) {
		CantidadMaterial = cantidad;
	}

	int calcularPuntos() override {
		return CantidadMaterial * 10;
	}
};

#endif 
