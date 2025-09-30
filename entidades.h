#include "entidad.h"
#ifndef ENTIDADES_H
#define ENTIDADES_H

#include <SFML/Graphics.hpp>
#include <vector>

using namespace std;

struct Entidades{
	
vector<Entidad> e;


void ResetearTexturas(){
	for (int i=0; i<e.size();i++){
		e[i].SetTipo(e[i].GetTipo());
	}
}

void ResetearUltimaTextura(){
	e[e.size()].SetTipo(e[e.size()].GetTipo());
}

void ResetearTextura(int i){
	e[i].SetTipo(e[i].GetTipo());
}


void GuardarEntidades(string nombre){

	std::ofstream entidad;
	entidad.open (nombre);
	
	entidad << e.size() << endl;
	
	for (int i=0;i<e.size();i++){
		int h,l,t,w;
		
		entidad << e[i].GetFila() << std::endl;
		entidad << e[i].GetColumna() << std::endl;
		entidad << e[i].GetTipo() << std::endl;
		entidad << e[i].GetVida() << std::endl;
		//entidad << lugar << std::endl;
		
	}
	entidad.close();
}

void CargarEntidades (string nombre){
	
	int forma1;
	int fila,columna;
	int n;
	std::ifstream entidad;
	std::string coords="";
	entidad.open(nombre);
	
	getline(entidad,coords);
	n = (stoi(coords));
	e.clear();
	
	for(int i=0;i<n;i++){
		
	
		getline(entidad,coords);
		fila = (stoi(coords));
		
		getline(entidad,coords);
		columna = (stoi(coords));
		
		getline(entidad,coords);
		forma1 = (stoi(coords));
		//e[i].SetTipo(forma1);
		
		e.push_back(Entidad(fila,columna,forma1));
		
		getline(entidad,coords);
		e[i].SetVida(stoi(coords));
		
		e[i].GetForma().setPosition (e[i].GetFila(), e[i].GetColumna());
		
		//getline(entidad,coords);
		//lugar = coords[0];
	}
	entidad.close();
	
	ResetearTexturas();
}
	
};

#endif
