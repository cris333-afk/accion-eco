#pragma once
#ifndef SIEMBRAARBOL_H
#define SIEMBRAARBOL_H
#include <iostream>
#include <string>
#include <vector>
#include "Actividad.h"
using namespace std;

class SiembraArbol : public Actividad{

private :
	int CantidadArboles;

public: 
	SiembraArbol(int cantidad) {
		CantidadArboles = cantidad;
	}

	int calcularPuntos()override {
		return CantidadArboles * 20;
	}

};

#endif
