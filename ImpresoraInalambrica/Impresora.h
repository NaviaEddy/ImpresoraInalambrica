#pragma once
#include "Documento.h"

class Impresora
{
public:
	Impresora(float _tinta, int _nivel_bateria, int _cantHojas, int _energiaHoja);

private:
	float nivelTinta;
	int nivelEnergia;
	int consumoEnergiaPorHoja;

public:
	int num_hojas_disponibles;
	void Imprimir(Documento doc);
	bool PuedeImprimir(Documento doc);
	bool TieneHojas();
	
};

