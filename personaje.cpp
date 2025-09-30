#include "personaje.h"

Personaje::Personaje(int f, int c){
	
	ataque = 0;
	vel = 8;
	vida = 100;
	dinero = 0;
	cap_inventario = 36;
	
	textura.loadFromFile("../resources/tiles_personaje.png");

	textura_herramientas.loadFromFile("../resources/tiles_herramientas.png");

	textura_inventario.loadFromFile("../resources/slots.png");

	fila = f;
	columna = c;
	lugar = 'i';
	
	textura.setSmooth(true);
	forma.setPosition (f,c);
	forma.setTexture(textura);
	forma.setTextureRect(e48w);

	forma_objetivo.setPosition(f,c);
	forma_objetivo.setTexture(textura_herramientas);
	forma_objetivo.setTextureRect(elegir);
	forma_objetivo.setColor(sf::Color(255, 255, 255, 128)); // Semitransparente
	
	for(int i=0;i<cap_inventario;i++){
		slots_inventario[i].setTexture(textura_inventario);
		slots_inventario[i].setTextureRect(slot5);
		
		objetos_inventario[i].setTexture(textura_herramientas);
		objetos_inventario[i].setTextureRect(nada);
		objetos_inventario[i].setColor(sf::Color(255, 255, 255, 128)); // Semitransparente;
	}
	
	objetos_inventario[0].setTextureRect(espada);
	objetos_inventario[1].setTextureRect(cania1);
	objetos_inventario[2].setTextureRect(pico);
	objetos_inventario[3].setTextureRect(pala);
	
}

int Personaje::GetFila(){
	
	return fila+tam32/2;
}

int Personaje::GetColumna(){
	
	return columna+tam32/2;
}

int Personaje::GetFilaObjetivo(){
	
	return forma_objetivo.getPosition().x+tam32/2;
}

int Personaje::GetColumnaObjetivo(){
	
	return forma_objetivo.getPosition().y+tam32/2;
}

void Personaje::SetFila(int f){
	
	fila = f;
	forma.setPosition(fila, columna);
}

void Personaje::SetColumna(int c){
	
	columna = c;
	forma.setPosition(fila, columna);
}

int Personaje::GetAtaque (){
	return ataque;
}

int Personaje::GetAtaqueHerramienta (){
	int at = 0;
	
	if (forma_objetivo.getTextureRect() == espada){
		at = 2;
	}
	
	else if (forma_objetivo.getTextureRect() == arco){
		at = 1;
	}
	
	else {
		at = 0;
	}
	
	return at;
}

int Personaje::GetDinero(){
	return dinero;
}

void Personaje::SumarDinero(int d){
	dinero += d;
}

char Personaje::GetLugar(){
	return lugar;
}

void Personaje::SetLugar(char l){
	lugar = l;
}

int Personaje::GetVel(){
	return vel;
}

void Personaje::SetVel(int v){
	vel = v;
}

int Personaje::GetVida(){
	return vida;
}

void Personaje::SetVida(int v){
	vida = v;
}

void Personaje::QuitarVida(int v){
	vida += v;
}

sf::Sprite Personaje::GetForma (){
	
	return forma;
}

void Personaje::SetForma (sf::IntRect f) {
	
	forma.setTextureRect(f);
}

sf::Sprite &Personaje::GetFormaObjetivo(){
	
	return forma_objetivo;
}

sf::Sprite &Personaje::GetInventario(int i){
	
	return slots_inventario[i];
}

sf::Sprite &Personaje::GetObjetoInventario(int i){
	
	return objetos_inventario[i];
}

void Personaje::SetObjetoInventario(int pos, const sf::IntRect &objeto){
	objetos_inventario[pos].setTextureRect(objeto);
}


int Personaje::GetCapInventario(){
	return cap_inventario;
}

void Personaje::SetFormaObjetivo(sf::IntRect f){
	forma_objetivo.setTextureRect(f);
}

void Personaje::MoverW (){
	
	if(forma.getTextureRect() == e48w){
		forma.setTextureRect(e48w1);
	}
	
	else if(forma.getTextureRect() == e48w1){
		forma.setTextureRect(e48w2);
	}


	
	else{
		forma.setTextureRect(e48w);
	}
	
	columna -= vel;
	SetColumna(columna);
	
	
}

void Personaje::MoverS (){
	if(forma.getTextureRect() == e48s){
		forma.setTextureRect(e48s1);
	}
	
	else if(forma.getTextureRect() == e48s1){
		forma.setTextureRect(e48s2);
	}
	

	
	else{
		forma.setTextureRect(e48s);
	}
	
	columna+=vel;
	SetColumna(columna);
	
}

void Personaje::MoverA (){
	
	if(forma.getTextureRect() == e48a){
		forma.setTextureRect(e48a1);
	}
	
	else if(forma.getTextureRect() == e48a1){
		forma.setTextureRect(e48a2);
	}


	
	else{
		forma.setTextureRect(e48a);
	}
	
	fila-=vel;
	SetFila(fila);
	
	
}

void Personaje::MoverD (){
	
	if(forma.getTextureRect() == e48d){
		forma.setTextureRect(e48d1);
	}
	
	else if(forma.getTextureRect() == e48d1){
		forma.setTextureRect(e48d2);
	}
	

	
	else{
		forma.setTextureRect(e48d);
	}
	
	fila+=vel;
	SetFila(fila);
	
	
}

void Personaje::GuardarPersonaje(string nombre){

	std::ofstream personaje1;
	personaje1.open (nombre);
	
	int h,l,t,w;
	
	personaje1 << fila << std::endl;
	personaje1 << columna << std::endl;
	
	personaje1 << forma.getTextureRect().height << std::endl;
	personaje1 << forma.getTextureRect().left << std::endl;
	personaje1 << forma.getTextureRect().top << std::endl;
	personaje1 << forma.getTextureRect().width << std::endl;
	personaje1 << lugar << std::endl;
	personaje1.close();
}

void Personaje::CargarPersonaje (string nombre){
	
	sf::IntRect forma1;
	std::ifstream personaje1;
	personaje1.open(nombre);

	std::string coords="";

	int fc=0;

	getline(personaje1,coords);
	fila = stoi(coords);
	
	getline(personaje1,coords);
	columna = stoi(coords);
	
	getline(personaje1,coords);
	forma1.height = stoi(coords);
	
	getline(personaje1,coords);
	forma1.left = stoi(coords);
	
	getline(personaje1,coords);
	forma1.top = stoi(coords);
	
	getline(personaje1,coords);
	forma1.width = stoi(coords);
	
	SetForma(forma1);
	forma.setPosition (fila, columna);
	
	getline(personaje1,coords);
	lugar = coords[0];
	
	personaje1.close();
}


