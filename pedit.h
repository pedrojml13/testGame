#ifndef PEDIT_H
#define PEDIT_H

#include <SFML/Graphics.hpp>
#include "mapa.h"

class Pedit {
	
	private:
		int fila;
		int columna;
		sf::Texture textura;
		sf::Sprite forma;
		int tipo;
	public:
		//Constructor
		Pedit (int f, int c, int t);
		int GetFila ();
		int GetColumna ();
		void SetFila (int f);
		void SetColumna (int c);
		void SetTextura(int tipo);
		int GetTextura();
		sf::Sprite GetForma ();
		void SetForma (sf::IntRect f);
};

#endif
