#include <iostream>
using namespace std;
constexpr int numero_filas = 3;
constexpr int numero_columnas = 3;
void imprimir_matriz() {

}
void capturar_valores(float matriz_local[numero_filas][numero_columnas]) {
	for (int f = 0;f < numero_filas;f++) {
		for (int c = 0;c < numero_columnas;c++) {
			printf ( "Ingrese lo valores de la posicion{%d}{%d}", f, c);
			cin >> matriz_local[f][c];
		}


		int main()
		{
			float matriz_bidimencional[numero_filas][numero_columnas];
		
		   cout << "Actividad 04-arreglo bidimencional(matriz de mxn)\n";
		   capturar_valores(matriz_bidimensional);
		   imprimir_matriz(matriz_bidimensional);
		   
		   return 0;
		}
