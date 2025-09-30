#ifndef ENTIDAD_H
#define ENTIDAD_H

#include <SFML/Graphics.hpp>
#include <string>
#include "tiles.h"
using namespace std;

class Entidad {
	
	private:
		int fila;
		int columna;
		int vida;
		int vel;
		int ataque;
		int tipo;
		bool seguir_p;
		sf::Sprite forma; // Todos los tiles
		sf::Texture textura;
		
	public:
		//Constructor
		Entidad();
		Entidad (int f, int c, int t);
		sf::Vector2f GetPosicion();/*<--------------*/
		int GetFila();
		int GetColumna();
		void SetFila (int f);
		void SetColumna (int c);
		int GetVida ();
		void SetVida (int v);
		void QuitarVida (int v);
		int GetVel ();
		int GetTipo ();
		int GetAtaque();
		sf::Sprite GetForma ();
		bool SeguirP();
		void SeguirP(bool s);
		void SetTipo (int tipo);
		void MoverW ();
		void MoverS ();
		void MoverA ();
		void MoverD ();
		void GuardarEntidad(string nombre);
		void CargarEntidad(string nombre);
};

#endif
