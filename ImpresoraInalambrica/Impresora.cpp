#include "Impresora.h"
#include <iostream>

using namespace std;

Impresora::Impresora(float _tinta, int _nivel_bateria, int _cantHojas, int _energiaHoja)
{
	nivelTinta = _tinta;
	nivelEnergia = _nivel_bateria;
	num_hojas_disponibles = _cantHojas;
	consumoEnergiaPorHoja = _energiaHoja;
}

void Impresora::Imprimir(Documento doc)
{
	if (PuedeImprimir(doc) && TieneHojas()) {
		cout << "Imprimiendo documento..." << endl;
	}
	else {
		cout << "No se puede imprimir el documento." << endl;
	}
}

bool Impresora::PuedeImprimir(Documento doc)
{
	float tintaPorPalabra = doc.GetConsumoTintaPorPalabra();
	float totalPalabras = doc.CalcularTotalPalabras();
	int cantidadHojas = doc.num_hojas_totales;
	int ConsumoEnergiaHojas = doc.num_hojas_totales * consumoEnergiaPorHoja;


	if ((tintaPorPalabra * totalPalabras) > nivelTinta 
		&& ConsumoEnergiaHojas > nivelEnergia
		&& cantidadHojas > num_hojas_disponibles) {
		return false;
	}

	return true;
}

bool Impresora::TieneHojas()
{
	if(num_hojas_disponibles > 0) {
		return true;
	}
	return false;
}
