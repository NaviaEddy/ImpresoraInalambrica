#include "Documento.h"

Documento::Documento(float _consumoTinta, float _palabrasHoja, int _cantHojas)
{
	consumo_tinta_palabra = _consumoTinta;
	promedio_palabras = _palabrasHoja;
	num_hojas_totales = _cantHojas;
}

float Documento::GetConsumoTintaPorPalabra()
{
	return consumo_tinta_palabra;
}

void Documento::Centrar(float posCentr)
{
}

float Documento::CalcularTotalPalabras()
{
	texto = promedio_palabras * num_hojas_totales;
	return texto;
}
