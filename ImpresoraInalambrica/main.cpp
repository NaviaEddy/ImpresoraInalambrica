#include "Impresora.h"
#include "Documento.h"
#include <iostream>

using namespace std;

int main()
{
	
	float consumo_tinta_palabra;
	int consumo_energia_hoja;
	float palabra_hoja;
	int HojasTotalesDocumento;
	float tinta_inicial;
	int bateria_inicial;
	int cantidad_hojas_impresora;

	cout << "Ingrese el consumo de tinta por palabra: ";
	cin >> consumo_tinta_palabra;
	cout << endl;

	cout << "Ingrese el consumo de energia por hoja: ";
	cin >> consumo_energia_hoja;
	cout << endl;

	cout << "Ingrese la cantidad de palabras por hoja: ";
	cin >> palabra_hoja;
	cout << endl;

	cout << "Ingrese las hojas totales del documento: ";
	cin >> HojasTotalesDocumento;
	cout << endl;

	cout << "Ingrese la tinta inicial de la impresora: ";
	cin >> tinta_inicial;
	cout << endl;

	cout << "Ingrese la bateria inicial de la impresora: ";
	cin >> bateria_inicial;
	cout << endl;

	cout << "Ingrese la cantidad de hojas de la impresora: ";
	cin >> cantidad_hojas_impresora;
	cout << endl;


	Impresora impresora(tinta_inicial, bateria_inicial, cantidad_hojas_impresora, consumo_energia_hoja);
	Documento doc(consumo_tinta_palabra, palabra_hoja, HojasTotalesDocumento);
	impresora.Imprimir(doc);
	return 0;
}