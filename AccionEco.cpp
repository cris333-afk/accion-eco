/*
Proyecto Sem 5 
De:
Lathrell Wallace
Cristofer García
Gerald Porras Ibarra
24/03/2026
Proyecto Grupal Puntos ecologicos 
Universidad Nacional UNA
*/

#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "Actividad.h"
#include "Ciudadano.h"
#include "Reciclaje.h"
#include "SiembraArbol.h"
#include "Transporte.h"
using namespace std;

int main()
{
int n;
    cout << "Cuantos ciudadanos desea registrar: ";
    cin >> n;

    vector<Ciudadano*> ciudadanos;

    for (int i = 0; i < n; i++) {
        string nombre;
        cout << "\nIngrese nombre del ciudadano: ";
        cin >> nombre;

        Ciudadano* c = new Ciudadano(nombre);

        int tipo;
        cout << "Actividad (1=Reciclaje, 2=Transporte ,3=siembra ): ";
        cin >> tipo;

        if (tipo == 1) {
            int cant;
            cout << "Cantidad reciclada: ";
            cin >> cant;
            c->agregarActividad(new Reciclaje(cant));
        }
        else if (tipo == 2) {
            int cant;
            cout << "cantidada de km"<<endl;
            cin >> cant;
            c->agregarActividad(new Transporte(cant));

        }
 else {
  int cant;
  cout << "Cantidad de arboles: ";
  cin >> cant;
  c->agregarActividad(new SiembraArbol(cant));
}

ciudadanos.push_back(c);
}

    // RESULTADOS
    cout << "\n RESULTADOS \n";

    for (int i = 0; i < ciudadanos.size(); i++) {
        cout << "\nCiudadano: " << ciudadanos[i]->getNombre();
        cout << "\nTotal puntos: " << ciudadanos[i]->totalPuntos();
        cout << endl;
    }

    return 0;
};


