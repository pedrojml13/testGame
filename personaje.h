#ifndef PERSONAJE_H
#define PERSONAJE_H

#include <SFML/Graphics.hpp>
#include "mapa.h"

class Personaje {
	
	private:
		int fila;
		int columna;
		int ataque;
		int vel;
		int vida;
		int dinero;
		char lugar;
		int cap_inventario;
		
		sf::Sprite forma; // Todos los tiles
		sf::Sprite forma_objetivo;
		sf::Sprite slots_inventario[36];
		sf::Sprite objetos_inventario[36];
		sf::Texture textura;
		sf::Texture textura_herramientas;
		sf::Texture textura_inventario;
	public:
		//Constructor
		Personaje (int fila, int columna);
		int GetFila ();
		int GetColumna ();
		

		
		int GetFilaObjetivo ();
		int GetColumnaObjetivo();
		
		void SetFila (int f);
		void SetColumna (int c);
		
		int GetAtaque ();
		int GetAtaqueHerramienta();
		char GetLugar();
		void SetLugar(char l);
		int GetVel();
		void SetVel(int v);
		
		int GetVida();
		void SetVida(int v);
		void QuitarVida(int v);
		
		int GetDinero();
		void SumarDinero(int d);
		
		sf::Sprite GetForma ();
		void SetForma (sf::IntRect f);

		sf::Sprite &GetFormaObjetivo();
		void SetFormaObjetivo (sf::IntRect f);
		
		sf::Sprite &GetInventario(int i);
		sf::Sprite&GetObjetoInventario(int i);
		void SetObjetoInventario(int pos, const sf::IntRect &objeto);
		
		int GetCapInventario();
		
		
		void MoverW ();
		void MoverS ();
		void MoverA ();
		void MoverD ();

		void GuardarPersonaje(string nombre);
		void CargarPersonaje(string nombre);
		
		Personaje &operator=(Personaje &otro);
};

#endif
