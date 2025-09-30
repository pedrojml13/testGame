#include "interfaz.h"

Interfaz::Interfaz(){
	
	textura_vida.loadFromFile("../resources/textura_vida.png");
	textura_barra.loadFromFile("../resources/slots.png");
	textura_objeto.loadFromFile("../resources/tiles_herramientas.png");
	
	
	vida.setTexture(textura_vida);
	vida.setTextureRect(textura_vida_1);
	
	casilla[0].setColor(sf::Color(200, 80, 100)); // Semitransparente
	
	casilla[0].setTexture(textura_barra);
	casilla[1].setTexture(textura_barra);
	casilla[2].setTexture(textura_barra);
	casilla[3].setTexture(textura_barra);
	casilla[4].setTexture(textura_barra);
	casilla[5].setTexture(textura_barra);
	casilla[6].setTexture(textura_barra);
	casilla[7].setTexture(textura_barra);
	
	casilla[0].setTextureRect(slot5);
	casilla[1].setTextureRect(slot5);
	casilla[2].setTextureRect(slot5);
	casilla[3].setTextureRect(slot5);
	casilla[4].setTextureRect(slot5);
	casilla[5].setTextureRect(slot5);
	casilla[6].setTextureRect(slot5);
	casilla[7].setTextureRect(slot5);
	
	objeto[0].setColor(sf::Color(255, 255, 255, 128)); // Semitransparente
	objeto[0].setTexture(textura_objeto);
	objeto[0].setTextureRect(espada);
	objeto[1].setColor(sf::Color(255, 255, 255, 128)); // Semitransparente
	objeto[1].setTexture(textura_objeto);
	objeto[1].setTextureRect(hacha);
	objeto[2].setColor(sf::Color(255, 255, 255, 128)); // Semitransparente
	objeto[2].setTexture(textura_objeto);
	objeto[2].setTextureRect(hoz);
	objeto[3].setColor(sf::Color(255, 255, 255, 128)); // Semitransparente
	objeto[3].setTexture(textura_objeto);
	objeto[3].setTextureRect(cania1);
	objeto[4].setColor(sf::Color(255, 255, 255, 128)); // Semitransparente
	objeto[4].setTexture(textura_objeto);
	objeto[4].setTextureRect(pala);
	objeto[5].setColor(sf::Color(255, 255, 255, 128)); // Semitransparente
	objeto[5].setTexture(textura_objeto);
	objeto[5].setTextureRect(pico);
	objeto[6].setColor(sf::Color(255, 255, 255, 128)); // Semitransparente
	objeto[6].setTexture(textura_objeto);
	objeto[6].setTextureRect(pico);
	objeto[7].setColor(sf::Color(255, 255, 255, 128)); // Semitransparente
	objeto[7].setTexture(textura_objeto);
	objeto[7].setTextureRect(pico);
}

sf::Sprite &Interfaz::GetVida(){
	return vida;
}

void Interfaz::SetTextura(sf::IntRect f){
	
	vida.setTextureRect(f);
}

void Interfaz::SeleccionarCasilla(int num, int casilla_actual){
	
	casilla[casilla_actual].setColor(sf::Color(255, 255, 255)); // Semitransparente;
	casilla[num].setColor(sf::Color(200, 80, 100)); // Semitransparente;
}

sf::Sprite &Interfaz::GetCasilla(int pos){
	return casilla[pos];
}

sf::Sprite &Interfaz::GetObjeto(int pos){
	return objeto[pos];
}

void Interfaz::SetObjeto(int pos, const sf::IntRect obj){
	objeto[pos].setTextureRect(obj);
}



