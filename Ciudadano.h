#pragma once
#ifndef CIUDADANO_H
#define CIUDADANO_H
#include <iostream>
#include <string>
#include <vector>
#include "Actividad.h"

using namespace std;



class Ciudadano
{
private :
	string nombre;
	vector<Actividad*>actividades;

public: 
	Ciudadano(string nom) {
		nombre = nom;
	}

	void agregarActividad(Actividad* act) {
		actividades.push_back(act);
	}
	int totalPuntos() {
		int total = 0;
		for (int i = 0; i < actividades.size(); i++) {
			total += actividades[i]->calcularPuntos();
		}
		return total;
	}

	string getNombre() {
		return nombre;
	}

};

#endif 