#pragma once
class Documento
{
public:
	Documento(float _consumoTinta, float _palabrasHoja, int _cantHojas);

private:
	float promedio_palabras;
	float texto;

public:
	float GetConsumoTintaPorPalabra();

private:
	float consumo_tinta_palabra;

public:
	int num_hojas_totales;
	void Centrar(float posCentr);
	float CalcularTotalPalabras();
};

