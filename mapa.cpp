#include "mapa.h"

Mapa::Mapa(){
	
		filas = 100;
		columnas = 100;
		tipo = 1;
		textura.loadFromFile("../resources/tiles.png");
		forma.setTexture(textura);
		
		mapa = new sf::Sprite *[filas];
		
		for (int i=0; i<filas; i++){
			mapa[i] = new sf::Sprite [columnas];
		}
		
		for (int i=0; i<filas; i++){
			for(int j=0; j<columnas; j++){	
				mapa[i][j] = forma;
			}
		}
		
		
		
		for (int i=0; i<filas; i++){
			for(int j=0; j<columnas; j++){	
				mapa[i][j].setTextureRect(sf::IntRect(j*tam32,i*tam32,tam32,tam32));
				mapa[i][j].setPosition(j*tam32,i*tam32);
			}
		}

}

// Constructor del mapa
Mapa::Mapa(int f, int c){
	
		filas = f/tam32;
		columnas = c/tam32;
		tipo = 0;
		edicion = false;
	
		textura.loadFromFile("../resources/tiles.png");
		forma.setTexture(textura);
		
		mapa = new sf::Sprite *[filas];
		
		for (int i=0; i<filas; i++){
			mapa[i] = new sf::Sprite [columnas];
		}
		
		for (int i=0; i<filas; i++){
			for(int j=0; j<columnas; j++){	
				mapa[i][j] = forma;
			}
		}
		
		
		for (int i=0; i<filas; i++){
			for(int j=0; j<columnas; j++){	
				mapa[i][j].setTextureRect(nada);
				mapa[i][j].setPosition(j*tam32,i*tam32);
			}
		}

	
}

Mapa &Mapa::operator=(Mapa &otro){
	
	filas = otro.GetFilas();
	columnas = otro.GetColumnas();

	edicion = false;

	textura = otro.GetTextura();
	forma.setTexture(textura);
	
	mapa = new sf::Sprite *[filas];
	
	for (int i=0; i<filas; i++){
		mapa[i] = new sf::Sprite [columnas];
	}
	
	for (int i=0; i<filas; i++){
		for(int j=0; j<columnas; j++){	
			mapa[i][j] = forma;
		}
	}
	
	
	for (int i=0; i<filas; i++){
		for(int j=0; j<columnas; j++){	
			mapa[i][j].setTextureRect(otro.GetForma(i,j).getTextureRect());
			mapa[i][j].setPosition(otro.GetForma(i,j).getPosition());
		}
	}
	
	return *this;
}

sf::Texture Mapa::GetTextura(){
	return textura;
}

int Mapa::GetFilas(){
	return filas;
}

int Mapa::GetColumnas(){
	return columnas;
}

void Mapa::SetFilas(int f){
	
	filas = f;
}

void Mapa::SetColumnas(int c){
	columnas = c;
}

bool Mapa::Edicion(){
	return edicion;
}

void Mapa::Editar(bool resp){
	edicion = resp;
}

sf::Sprite Mapa::GetForma (int i, int j){
	
	return mapa[i][j];
}


void Mapa::SetForma (int i, int j, sf::IntRect forma) {
	
	mapa[i][j].setTextureRect(forma);
}

void Mapa::MoverMat (){
	for (int i=0; i<filas; i++){
		for (int j=0; j<columnas; j++){
			if (mapa[i][j].getTextureRect() == agua1){
				mapa[i][j].setTextureRect(agua2);
			}
			else if (mapa[i][j].getTextureRect() == agua2){
				mapa[i][j].setTextureRect (agua3);
			}
			else if (mapa[i][j].getTextureRect() == agua3){
				mapa[i][j].setTextureRect(agua4);
			}
			else if (mapa[i][j].getTextureRect() == agua4){
				mapa[i][j].setTextureRect(agua1);
			}
			
			if (mapa[i][j].getTextureRect() == orilla1){
				mapa[i][j].setTextureRect(orilla2);
			}
			else if (mapa[i][j].getTextureRect() == orilla2){
				mapa[i][j].setTextureRect (orilla3);
			}
			else if (mapa[i][j].getTextureRect() == orilla3){
				mapa[i][j].setTextureRect(orilla4);
			}
			else if (mapa[i][j].getTextureRect() == orilla4){
				mapa[i][j].setTextureRect(orilla1);
			}
			
			if (mapa[i][j].getTextureRect() == monedaoro1){
				mapa[i][j].setTextureRect(monedaoro2);
			}
			else if (mapa[i][j].getTextureRect() == monedaoro2){
				mapa[i][j].setTextureRect (monedaoro3);
			}
			else if (mapa[i][j].getTextureRect() == monedaoro3){
				mapa[i][j].setTextureRect(monedaoro4);
			}
			else if (mapa[i][j].getTextureRect() == monedaoro4){
				mapa[i][j].setTextureRect(monedaoro5);
			}
			else if (mapa[i][j].getTextureRect() == monedaoro5){
				mapa[i][j].setTextureRect(monedaoro1);
			}
			
			if (mapa[i][j].getTextureRect() == monedaplata1){
				mapa[i][j].setTextureRect(monedaplata2);
			}
			else if (mapa[i][j].getTextureRect() == monedaplata2){
				mapa[i][j].setTextureRect (monedaplata3);
			}
			else if (mapa[i][j].getTextureRect() == monedaplata3){
				mapa[i][j].setTextureRect(monedaplata4);
			}
			else if (mapa[i][j].getTextureRect() == monedaplata4){
				mapa[i][j].setTextureRect(monedaplata5);
			}
			else if (mapa[i][j].getTextureRect() == monedaplata5){
				mapa[i][j].setTextureRect(monedaplata1);
			}
			
			if (mapa[i][j].getTextureRect() == monedabronce1){
				mapa[i][j].setTextureRect(monedabronce2);
			}
			else if (mapa[i][j].getTextureRect() == monedabronce2){
				mapa[i][j].setTextureRect (monedabronce3);
			}
			else if (mapa[i][j].getTextureRect() == monedabronce3){
				mapa[i][j].setTextureRect(monedabronce4);
			}
			else if (mapa[i][j].getTextureRect() == monedabronce4){
				mapa[i][j].setTextureRect(monedabronce5);
			}
			else if (mapa[i][j].getTextureRect() == monedabronce5){
				mapa[i][j].setTextureRect(monedabronce1);
			}
		}
	}
}

void Mapa::GuardarMapa(string nombre){

	std::ofstream mapa1;
	mapa1.open (nombre);
	
	mapa1 << filas << std::endl;
	mapa1 << columnas << std::endl;
	
	for (int i=0; i<filas; i++){
		for (int j=0; j<columnas; j++){
			mapa1 << mapa[i][j].getTextureRect().height << std::endl;
			mapa1 << mapa[i][j].getTextureRect().left << std::endl;
			mapa1 << mapa[i][j].getTextureRect().top << std::endl;
			mapa1 << mapa[i][j].getTextureRect().width << std::endl;
		}
	}

	
	mapa1.close();
}

void Mapa::CargarMapa (string nombre){
	
	
	std::ifstream mapa1;
	std::string aux, coords="", coords1="";
	int h,l,t,w;
	int c=0;
	int fc=0;

	mapa1.open(nombre);
	getline(mapa1,coords);
	filas = stoi(coords);
	getline(mapa1,coords);
	columnas = stoi(coords);
	/*
	mapa = new sf::Sprite *[filas];
		
		for (int i=0; i<filas; i++){
			mapa[i] = new sf::Sprite [columnas];
		}
	*/
	
	sf::IntRect forma[filas*columnas];
	

	
	
	
	while(getline(mapa1,coords)&& fc < filas*columnas){
		
		if(c==0){
			h=std::stoi(coords);
			forma[fc].height = h;
		}
		else if(c==1){
			l=std::stoi(coords);
			forma[fc].left = l;
		}
		else if(c==2){
			t=std::stoi(coords);
			forma[fc].top = t;
		}
		else if(c==3){
			w=std::stoi(coords);
			forma[fc].width = w;
			c=-1;
			fc++;
		}
		c++;
		coords="";
	}

	c=0;
	for (int i=0; i<filas; i++){
		for (int j=0; j<columnas; j++){
			
			SetForma(i,j,forma[c]);
			c++;
			
		}
	}
	
}



