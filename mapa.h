#ifndef MAPA_H
#define MAPA_H

#include <fstream>
#include <iostream>
#include <string>
#include <SFML/Graphics.hpp>
#include "tiles.h"
using namespace std;


class Mapa{
	private:
		int filas;
		int columnas;
		
		bool edicion;
		int tipo;
		sf::Sprite forma; // Todos los tiles
		sf::Texture textura;
		
		sf::Sprite **mapa;
		
		
	public:
		Mapa();
		Mapa (int f, int c);
		int GetFilas();
		int GetColumnas();
		void SetFilas(int f);
		void SetColumnas(int c);
		bool Edicion();
		void Editar(bool resp);
		sf::Sprite GetForma (int i, int j);
		void SetTipo(int tipo);
		int GetTipo(int tipo);
		void SetForma (int i, int j, sf::IntRect forma);
		void MoverMat();
		void GuardarMapa(string nombre);
		void CargarMapa(string nombre);
		Mapa &operator=(Mapa &otro);
		sf::Texture GetTextura();
};



#endif
