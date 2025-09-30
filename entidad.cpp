#include "entidad.h"

Entidad::Entidad(){
	/*
	vida = 10;
	vel = 8;
	textura.loadFromFile("../resources/tiles_gato.png");
	fila = tam32*8;
	columna = tam32*8;
	textura.setSmooth(true);
	forma.setPosition (fila, columna);
	forma.setTexture(textura);
	forma.setTextureRect(gw);*/
}

Entidad::Entidad(int f, int c, int t){

	
	tipo = t;

	if (tipo == 2){
		vida = 10;
		vel = 6;
		ataque = 5;
		textura.loadFromFile("../resources/tiles_gato.png");
		fila = f;
		columna = c;
		textura.setSmooth(true);
		forma.setPosition (f,c);
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
		SetTipo(2);
		seguir_p = false;
	}
	
	else if (tipo == 3){
		vida = 10;
		vel = 6;
		ataque = 2;
		textura.loadFromFile("../resources/tiles_perro.png");
		fila = f;
		columna = c;
		textura.setSmooth(true);
		forma.setPosition (f,c);
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
		SetTipo(3);
		seguir_p = true;
	}
	
	else if (tipo == 4){
		vida = 100;
		vel = 6;
		ataque = 20;
		textura.loadFromFile("../resources/tiles_golem.png");
		fila = f;
		columna = c;
		textura.setSmooth(true);
		forma.setPosition (f,c);
		forma.setTexture(textura);
		forma.setTextureRect(e64s);
		SetTipo(4);
		seguir_p = false;
	}
	
	else if (tipo == 5){
		vida = 20;
		vel = 12;
		ataque = 5;
		textura.loadFromFile("../resources/tiles_calavera.png");
		fila = f;
		columna = c;
		textura.setSmooth(true);
		forma.setPosition (f,c);
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
		SetTipo(5);
		seguir_p = true;
	}
	
	else if (tipo == 6){
		vida = 20;
		vel = 6;
		ataque = 3;
		textura.loadFromFile("../resources/tiles_cerdo.png");
		fila = f;
		columna = c;
		textura.setSmooth(true);
		forma.setPosition (f,c);
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
		SetTipo(6);
		seguir_p = false;
	}
	
	else if (tipo == 7){
		vida = 15;
		vel = 8;
		ataque = 1;
		textura.loadFromFile("../resources/tiles_obeja.png");
		fila = f;
		columna = c;
		textura.setSmooth(true);
		forma.setPosition (f,c);
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
		SetTipo(7);
		seguir_p = false;
	}
	
	else if (tipo == 8){
		vida = 30;
		vel = 12;
		ataque = 15;
		textura.loadFromFile("../resources/tiles_tigre.png");
		fila = f;
		columna = c;
		textura.setSmooth(true);
		forma.setPosition (f,c);
		forma.setTexture(textura);
		forma.setTextureRect(e48s);
		SetTipo(8);
		seguir_p = true;
	}
	else if (tipo == 9){
		vida = 3000;
		vel = 12;
		textura.loadFromFile("../resources/tiles_dragon.png");
		fila = f;
		columna = c;
		textura.setSmooth(true);
		forma.setPosition (f,c);
		forma.setTexture(textura);
		forma.setTextureRect(e128s);
		SetTipo(9);
		seguir_p = false;
	}
	
}

int Entidad::GetFila(){
	return fila;
}
int Entidad::GetColumna(){
	
	return columna+tam32/2;
}

void Entidad::SetFila(int f){
	
	fila = f;
	forma.setPosition(fila, columna);
}

void Entidad::SetColumna(int c){
	
	columna = c;
	forma.setPosition(fila, columna);
}

int Entidad::GetVida(){
	return vida;
}

void Entidad::SetVida (int v){
	vida = v;
}

void Entidad::QuitarVida (int v){
	vida += v;
}

int Entidad::GetVel(){
	return vel;
}

int Entidad::GetTipo(){
	return tipo;
}

int Entidad::GetAtaque(){
	return ataque;
}

sf::Sprite Entidad::GetForma (){
	
	return forma;
}

bool Entidad::SeguirP(){
	return seguir_p;
}

void Entidad::SeguirP(bool s){
	seguir_p = s;
}
void Entidad::SetTipo (int t){
	
	tipo = t;
	
	if(tipo == 2){
		textura.loadFromFile("../resources/tiles_gato.png");
		textura.setSmooth(true);
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
	}
	else if(tipo == 3){
		textura.loadFromFile("../resources/tiles_perro.png");
		textura.setSmooth(true);
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
	}
	else if(tipo == 4){
		textura.loadFromFile("../resources/tiles_golem.png");
		textura.setSmooth(true);
		forma.setTexture(textura);
		forma.setTextureRect(e64s);
	}
	else if(tipo == 5){
		textura.loadFromFile("../resources/tiles_calavera.png");
		textura.setSmooth(true);
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
	}
	else if(tipo == 6){
		textura.loadFromFile("../resources/tiles_cerdo.png");
		textura.setSmooth(true);
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
	}
	else if(tipo == 7){
		textura.loadFromFile("../resources/tiles_obeja.png");
		textura.setSmooth(true);
		forma.setTexture(textura);
		forma.setTextureRect(e32s);
	}
	else if(tipo == 8){
		textura.loadFromFile("../resources/tiles_tigre.png");
		textura.setSmooth(true);
		forma.setTexture(textura);
		forma.setTextureRect(e48s);
	}
	else if(tipo == 9){
		textura.loadFromFile("../resources/tiles_dragon.png");
		textura.setSmooth(true);
		forma.setTexture(textura);
		forma.setTextureRect(e128s);
	}
	
}

void Entidad::MoverW (){
	
	if (tipo == 2 || tipo == 3 || tipo == 5 || tipo == 6  || tipo == 7){
		if(forma.getTextureRect() == e32w){
			forma.setTextureRect(e32w1);
		}
		
		else if(forma.getTextureRect() == e32w1){
			forma.setTextureRect(e32w2);
		}
		
		else{
			forma.setTextureRect(e32w);
		}
	}
	else if (tipo == 8){
		if(forma.getTextureRect() == e48w){
		forma.setTextureRect(e48w1);
		}
		
		else if(forma.getTextureRect() == e48w1){
			forma.setTextureRect(e48w2);
		}
		
		else{
			forma.setTextureRect(e48w);
		}
	}
	
	else if (tipo == 4){
		if(forma.getTextureRect() == e64w){
		forma.setTextureRect(e64w1);
		}
		
		else if(forma.getTextureRect() == e64w1){
			forma.setTextureRect(e64w2);
		}
		
		else{
			forma.setTextureRect(e64w);
		}
	}
	columna -= vel;
	SetColumna(columna);
	
}

void Entidad::MoverS (){
	if (tipo == 2 || tipo == 3 || tipo == 5 || tipo == 6  || tipo == 7){
		if(forma.getTextureRect() == e32s){
			forma.setTextureRect(e32s1);
		}
		
		else if(forma.getTextureRect() == e32s1){
			forma.setTextureRect(e32s2);
		}
		
		else{
			forma.setTextureRect(e32s);
		}
	}
	else if (tipo == 8){
		if(forma.getTextureRect() == e48s){
			forma.setTextureRect(e48s1);
		}
		
		else if(forma.getTextureRect() == e48s1){
			forma.setTextureRect(e48s2);
		}
		
		else{
			forma.setTextureRect(e48s);
		}	
	}
	else if (tipo == 4){
		if(forma.getTextureRect() == e64s){
			forma.setTextureRect(e64s1);
		}
		
		else if(forma.getTextureRect() == e64s1){
			forma.setTextureRect(e64s2);
		}
		
		else{
			forma.setTextureRect(e64s);
		}	
	}
	
	columna+=vel;
	SetColumna(columna);
}

void Entidad::MoverA (){
	if (tipo == 2 || tipo == 3 || tipo == 5 || tipo == 6 || tipo == 7){
		if(forma.getTextureRect() == e32a){
			forma.setTextureRect(e32a1);
		}
		
		else if(forma.getTextureRect() == e32a1){
			forma.setTextureRect(e32a2);
		}
		
		else{
			forma.setTextureRect(e32a);
		}
	}
	else if(tipo == 8){
		if(forma.getTextureRect() == e48a){
		forma.setTextureRect(e48a1);
		}
	
		else if(forma.getTextureRect() == e48a1){
			forma.setTextureRect(e48a2);
		}
		
		else{
			forma.setTextureRect(e48a);
		}
	}
	else if(tipo == 4){
		if(forma.getTextureRect() == e64a){
		forma.setTextureRect(e64a1);
		}
	
		else if(forma.getTextureRect() == e64a1){
			forma.setTextureRect(e64a2);
		}
		
		else{
			forma.setTextureRect(e64a);
		}
	}
	
	fila-=vel;
	SetFila(fila);
}

void Entidad::MoverD (){
	if (tipo == 2 || tipo == 3 || tipo == 5 || tipo == 6  || tipo == 7){
		if(forma.getTextureRect() == e32d){
			forma.setTextureRect(e32d1);
		}
		
		else if(forma.getTextureRect() == e32d1){
			forma.setTextureRect(e32d2);
		}
		
		else{
			forma.setTextureRect(e32d);
		}
	}
	
	else if(tipo == 8){
		if(forma.getTextureRect() == e48d){
			forma.setTextureRect(e48d1);
		}
		
		else if(forma.getTextureRect() == e48d1){
			forma.setTextureRect(e48d2);
		}
		
		else{
			forma.setTextureRect(e48d);
		}
	}
	
	else if(tipo == 4){
		if(forma.getTextureRect() == e64d){
			forma.setTextureRect(e64d1);
		}
		
		else if(forma.getTextureRect() == e64d1){
			forma.setTextureRect(e64d2);
		}
		
		else{
			forma.setTextureRect(e64d);
		}
	}
	
	fila+=vel;
	SetFila(fila);
}


