#include "pedit.h"

Pedit::Pedit (int f, int c, int t){
	
	
	fila =  f;
	columna = c;
	
	tipo = t;
	forma.setPosition(fila,columna);

	if (tipo == 0){
		textura.loadFromFile("../resources/tiles.png");
		forma.setTexture(textura);
		forma.setTextureRect(agua1);
	}
	//Entidades
	else if (tipo == 2){
		textura.loadFromFile("../resources/tiles_gato.png");
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
	}
	else if (tipo == 3){
		textura.loadFromFile("../resources/tiles_perro.png");
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
	}
	else if (tipo == 4){
		textura.loadFromFile("../resources/tiles_golem.png");
		forma.setTexture(textura);
		forma.setTextureRect(e64s);
	}
	else if (tipo == 5){
	textura.loadFromFile("../resources/tiles_calavera.png");
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
	}
	
	else if (tipo == 6){
	textura.loadFromFile("../resources/tiles_cerdo.png");
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
	}
	
	else if (tipo == 7){
	textura.loadFromFile("../resources/tiles_obeja.png");
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
	}
	
	else if (tipo == 8){
	textura.loadFromFile("../resources/tiles_tigre.png");
		forma.setTexture(textura);
		forma.setTextureRect(e48s);
	}
	
	else if (tipo == 9){
	textura.loadFromFile("../resources/tiles_dragon.png");
		forma.setTexture(textura);
		forma.setTextureRect(e128s);
	}
	/////////////////////////////
	else if (tipo == 52){
	textura.loadFromFile("../resources/tiles_casas.png");
		forma.setTexture(textura);
		forma.setTextureRect(casa1);
	}
	
	else if (tipo == 52){
	textura.loadFromFile("../resources/tiles_casas.png");
		forma.setTexture(textura);
		forma.setTextureRect(nada);
	}
	
	
	forma.setColor(sf::Color(255, 255, 255, 128)); // Semitransparente
	
}

int Pedit::GetFila(){
	return fila;
}

void Pedit::SetTextura(int t){
	tipo = t;
	
	if (tipo == 0){
		textura.loadFromFile("../resources/tiles.png");
		forma.setTexture(textura);
		forma.setTextureRect(agua1);
	}
	//Entidades
	else if (tipo == 2){
		textura.loadFromFile("../resources/tiles_gato.png");
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
	}
	else if (tipo == 3){
		textura.loadFromFile("../resources/tiles_perro.png");
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
	}
	else if (tipo == 4){
		textura.loadFromFile("../resources/tiles_golem.png");
		forma.setTexture(textura);
		forma.setTextureRect(e64s);
	}
	else if (tipo == 5){
	textura.loadFromFile("../resources/tiles_calavera.png");
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
	}
	
	else if (tipo == 6){
	textura.loadFromFile("../resources/tiles_cerdo.png");
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
	}
	
	else if (tipo == 7){
	textura.loadFromFile("../resources/tiles_obeja.png");
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
	}
	
	else if (tipo == 8){
	textura.loadFromFile("../resources/tiles_tigre.png");
		forma.setTexture(textura);
		forma.setTextureRect(e48s);
	}
	
	else if (tipo == 9){
	textura.loadFromFile("../resources/tiles_dragon.png");
		forma.setTexture(textura);
		forma.setTextureRect(e128s);
	}
	/////////////////////////////
	else if (tipo == 52){
	textura.loadFromFile("../resources/tiles_casas.png");
		forma.setTexture(textura);
		forma.setTextureRect(casa1);
	}
	else if (tipo == 52){
	textura.loadFromFile("../resources/tiles_casas.png");
		forma.setTexture(textura);
		forma.setTextureRect(nada);
	}
}

int Pedit::GetTextura(){
	return tipo;
}

int Pedit::GetColumna(){
	return columna;
}

void Pedit::SetFila(int f){
	fila = f;
	forma.setPosition(fila,columna);
}

void Pedit::SetColumna(int c){
	columna = c;
	forma.setPosition(fila,columna);
}

sf::Sprite Pedit::GetForma(){
	return forma;
}

void Pedit::SetForma (sf::IntRect f){
	forma.setTextureRect(f);
}
