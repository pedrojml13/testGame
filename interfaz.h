#ifndef INTERFAZ_H_
#define INTERFAZ_H_

#include <fstream>
#include <iostream>
#include <string>
#include <SFML/Graphics.hpp>
#include "tiles.h"

class Interfaz{
	private:
		sf::Texture textura_vida;
		sf::Sprite vida;
		sf::Texture textura_barra;
		sf::Sprite casilla[8];
		sf::Texture textura_objeto;
		sf::Sprite objeto[8];
	
	public:
		Interfaz();
		sf::Sprite &GetVida();
		sf::Sprite &GetCasilla(int pos);
		sf::Sprite &GetObjeto(int pos);
		void SetObjeto(int pos, const sf::IntRect obj);
		void SetTextura (sf::IntRect f);
		void SeleccionarCasilla(int num, int casilla_actual);
};


#endif
