#include <SFML/Graphics.hpp>
#include <string>
#include <iostream>
#include "entidad.h"
#include "mapa.h"
#include "pedit.h"
#include "interfaz.h"

using namespace std;

void ObstruidoP (Personaje & p, Mapa & m, bool &obw, bool &obs, bool &oba, bool &obd);
void ObstruidoE (Entidad & p, Mapa & m, bool &obw, bool &obs, bool &oba, bool &obd);
void ActualizarInterfaz (Personaje &p, Interfaz &interfaz, int nueva_casilla);

int fil, col;
sf::Clock clock1;
sf::Vector2i mouse;
std::vector<Entidad>::iterator it;
sf::IntRect c;
int tpesca;
int casilla, casilla_inventario;
bool es_interfaz = false, pez = false;
sf::Clock reloji;
sf::Time tiempoi;
// Mover personaje y entidades e interactuar con el mapa

void Mover (Personaje & p, Mapa & interacciones, Mapa & base, Mapa & mobj, sf::RenderWindow &window, Entidades &entidades, bool &inventario, Interfaz &interfaz, sf::Event &event) {
	
	bool obw = false;
	bool obs = false;
	bool oba = false;
	bool obd = false;
	
	////////////////////////////////////////////////////////////Inventario///////////////////////////////////////////////////////////////////////////////////////
	if (inventario){
		
		int aux1 = 0;
		int aux2 = 0;
		tiempoi = reloji.getElapsedTime();
		
		for(int i=0; i<p.GetCapInventario(); i++){
			p.GetInventario(i).setPosition(window.getPosition().x+p.GetFila()-620+aux1, window.getPosition().y+p.GetColumna()-300+aux2);
			p.GetObjetoInventario(i).setPosition(window.getPosition().x+p.GetFila()-610+aux1, window.getPosition().y+p.GetColumna()-285+aux2);
			
			aux1 += 60;
			
			if (aux1 >= 360){
				aux1 = 0;
				aux2 += 60;
			}
		}
		
		mouse = sf::Mouse::getPosition(window);
		p.GetFormaObjetivo().setPosition(mouse.x+p.GetFila()-400, mouse.y+p.GetColumna()-400);
		sf::IntRect rectobj(p.GetFormaObjetivo().getPosition().x-32, p.GetFormaObjetivo().getPosition().y-32, 32, 32);
		
		
		if(sf::Mouse::isButtonPressed(sf::Mouse::Left)){
			for(int i=0; i<p.GetCapInventario(); i++){
				if(rectobj.contains(p.GetInventario(i).getPosition().x, p.GetInventario(i).getPosition().y)  && p.GetObjetoInventario(i).getTextureRect() != nada && p.GetFormaObjetivo().getTextureRect() == elegir){
					p.SetFormaObjetivo(p.GetObjetoInventario(i).getTextureRect());
					p.SetObjetoInventario(i,nada);
					casilla_inventario = i;
					es_interfaz = false;
				}
				else if(rectobj.contains(interfaz.GetCasilla(i).getPosition().x, interfaz.GetCasilla(i).getPosition().y)  && interfaz.GetObjeto(i).getTextureRect() != nada && p.GetFormaObjetivo().getTextureRect() == elegir){
					p.SetFormaObjetivo(interfaz.GetObjeto(i).getTextureRect());
					interfaz.SetObjeto(i, nada);
					casilla_inventario = i;
					es_interfaz = true;
				}
			}
		}
		
		else if(p.GetFormaObjetivo().getTextureRect() != elegir){
			for(int i=0; i<p.GetCapInventario(); i++){
				if(rectobj.contains(p.GetInventario(i).getPosition().x, p.GetInventario(i).getPosition().y)){
					if(!es_interfaz){
						if(p.GetObjetoInventario(i).getTextureRect() == nada){
							p.SetObjetoInventario(i, p.GetFormaObjetivo().getTextureRect());
							p.SetFormaObjetivo(elegir);
						}
						else if(p.GetObjetoInventario(i).getTextureRect() != nada){
							p.SetObjetoInventario(casilla_inventario, p.GetObjetoInventario(i).getTextureRect());
							p.SetObjetoInventario(i, p.GetFormaObjetivo().getTextureRect());
							p.SetFormaObjetivo(elegir);
	
						}
					}
					else{
						interfaz.SetObjeto(casilla_inventario, p.GetObjetoInventario(i).getTextureRect());
						p.SetObjetoInventario(i, p.GetFormaObjetivo().getTextureRect());
						p.SetFormaObjetivo(elegir);

					}
				}
				else if(rectobj.contains(interfaz.GetCasilla(i).getPosition().x, interfaz.GetCasilla(i).getPosition().y)){
					if(es_interfaz){
						if(interfaz.GetObjeto(i).getTextureRect() == nada){
							interfaz.SetObjeto(i, p.GetFormaObjetivo().getTextureRect());
							p.SetFormaObjetivo(elegir);
						}
						else if(interfaz.GetObjeto(i).getTextureRect() != nada){
							interfaz.SetObjeto(casilla_inventario, interfaz.GetObjeto(i).getTextureRect());
							interfaz.SetObjeto(i, p.GetFormaObjetivo().getTextureRect());
							p.SetFormaObjetivo(elegir);

						}
					}
					else{
						p.SetObjetoInventario(casilla_inventario, interfaz.GetObjeto(i).getTextureRect());
						interfaz.SetObjeto(i, p.GetFormaObjetivo().getTextureRect());
						p.SetFormaObjetivo(elegir);
					}
						
				}
				
				else if (i == p.GetCapInventario()-1 && p.GetFormaObjetivo().getTextureRect() != elegir){
					if(!es_interfaz){
						p.SetObjetoInventario(casilla_inventario, p.GetFormaObjetivo().getTextureRect());
					}
					else{
						interfaz.SetObjeto(casilla_inventario, p.GetFormaObjetivo().getTextureRect());
					}
				}
			}
			p.SetFormaObjetivo(elegir);
		}
			
		
		if (sf::Keyboard::isKeyPressed(sf::Keyboard::I) && tiempoi.asSeconds()>0.5){
    		inventario = false;
    		reloji.restart();
		}
	}
	
	///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
	else {
	
	tiempoi = reloji.getElapsedTime();
	
	if (p.GetFormaObjetivo().getTextureRect() == cania1 || p.GetFormaObjetivo().getTextureRect() == cania2 || p.GetFormaObjetivo().getTextureRect() == arco){
		
		if(mouse.x < 200 && mouse.y < 200)
		sf::Mouse::setPosition(sf::Vector2i(200, 200), window);
		
		else if(mouse.x < 200)
		sf::Mouse::setPosition(sf::Vector2i(200, mouse.y), window);
		
		else if(mouse.y < 200)
		sf::Mouse::setPosition(sf::Vector2i(mouse.x, 200), window);
		
		else if(mouse.x > 600 && mouse.y > 600)
		sf::Mouse::setPosition(sf::Vector2i(600, 600), window);
		
		else if(mouse.x > 600)
		sf::Mouse::setPosition(sf::Vector2i(600, mouse.y), window);
		
		else if(mouse.y > 600)
		sf::Mouse::setPosition(sf::Vector2i(mouse.x, 600), window);
		else{
			p.GetFormaObjetivo().setPosition(mouse.x+p.GetFila()-400, mouse.y+p.GetColumna()-400);
		}		
	}
	
	else {
		if(mouse.x < 300 && mouse.y < 300)
		sf::Mouse::setPosition(sf::Vector2i(300, 300), window);
		
		else if(mouse.x < 300)
		sf::Mouse::setPosition(sf::Vector2i(300, mouse.y), window);
		
		else if(mouse.y < 300)
		sf::Mouse::setPosition(sf::Vector2i(mouse.x, 300), window);
		
		else if(mouse.x > 500 && mouse.y > 500)
		sf::Mouse::setPosition(sf::Vector2i(500, 500), window);
		
		else if(mouse.x > 500)
		sf::Mouse::setPosition(sf::Vector2i(500, mouse.y), window);
		
		else if(mouse.y > 500)
		sf::Mouse::setPosition(sf::Vector2i(mouse.x, 500), window);
		else{
			p.GetFormaObjetivo().setPosition(mouse.x+p.GetFila()-400, mouse.y+p.GetColumna()-400);
		}
	}
	
	mouse = sf::Mouse::getPosition(window);
	
	
	
	ObstruidoP(p,interacciones,obw,obs,oba,obd);
	
	
	// Mover izda
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::A)){
    	if(!oba)
			p.MoverA();
		else p.SetForma(e48a);
	}
			
	// Mover dcha
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::D)){
    	if (!obd)
			p.MoverD();
		else p.SetForma(e48d);
	}
			
	// Mover arriba
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::W)){
		if (!obw)
	        p.MoverW();
		else p.SetForma(e48w);
	}
			
	// Mover abajo
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::S)){
		if (!obs){
			p.MoverS();
        }
		else p.SetForma(e48s);
	}
	
	///////Borrar
	
	
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Add)){
		p.QuitarVida(5);
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Subtract)){
		p.QuitarVida(-5);
	}
///////	

	// Inventario
	tiempoi = reloji.getElapsedTime();
	 if (sf::Keyboard::isKeyPressed(sf::Keyboard::I) && tiempoi.asSeconds() > 0.5){
	 	inventario = true;
	 	reloji.restart();
	 }
	
	// Correr
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::LShift)){
		p.SetVel(32);
	}
	
	else {
		p.SetVel(8);
	}
	/*
	// Guardar!!!!!!!!!!!!
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::G)){
        	p.GuardarPersonaje("../mapas/p");
        	if (p.GetLugar() == 'p'){
	        	m.GuardarMapa("../mapas/casa1");
			}
        	else if (p.GetLugar() == 'i'){
	        	m.GuardarMapa("../mapas/inicial");
			}
	}*/
	
	// Entrada/Salida lugares
	if(p.GetLugar() == 'i'){
	
			if(interacciones.GetForma(p.GetColumna()/tam32, p.GetFila()/tam32).getTextureRect() == entradacueva1){
				interacciones.CargarMapa("../mapas/interaccionescueva1");
			   	base.CargarMapa("../mapas/basecueva1");
			   	mobj.CargarMapa("../mapas/objetoscueva1");
			   	entidades.CargarEntidades("../mapas/entidadescueva1");
			   	
			   	fil = p.GetFila();
			   	col = p.GetColumna();
			   	
			   	p.SetLugar('c');
			   	p.SetFila(base.GetColumnas()/2*32);
			   	p.SetColumna(base.GetFilas()*28);
			}
			
			else if(interacciones.GetForma(p.GetColumna()/tam32, p.GetFila()/tam32).getTextureRect() == entradaarbol1){
				interacciones.CargarMapa("../mapas/interaccionesarbol1");
			   	base.CargarMapa("../mapas/basearbol1");
			   	mobj.CargarMapa("../mapas/objetosarbol1");
			   	entidades.CargarEntidades("../mapas/entidadesarbol1");
			   	
			   	fil = p.GetFila();
			   	col = p.GetColumna();
			   	
			   	p.SetLugar('a');
			   	p.SetFila(base.GetColumnas()/2*32);
			   	p.SetColumna(base.GetFilas()*28);
			}
	}
	
	if((p.GetLugar() == 'c' || p.GetLugar() == 'a') && (interacciones.GetForma(p.GetColumna()/tam32, p.GetFila()/tam32).getTextureRect() == salida)){
		interacciones.CargarMapa("../mapas/interaccionesinicial");
    	base.CargarMapa("../mapas/baseinicial");
    	mobj.CargarMapa("../mapas/objetosinicial");
    	entidades.CargarEntidades("../mapas/entidadesinicial");
    	p.SetLugar('i');
    	p.SetFila(fil);
		p.SetColumna(col);
	}
	/**************************************************/
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::T)){
		//COMPROBACIONES
		cout << p.GetDinero() << endl;
		//cout << mouse.x << endl << mouse.y << endl << endl;
	}
	
	// Herramientas
	if(event.mouseWheelScroll.wheel == sf::Mouse::VerticalWheel){
		
		if ((event.mouseWheelScroll.delta  == 1 || event.mouseWheelScroll.delta  == 2) && casilla < 7){
			casilla++;
		}
		else if((event.mouseWheelScroll.delta == -1 || event.mouseWheelScroll.delta == -2) && casilla > 0){
			casilla--;
		}
        event.mouseWheelScroll.delta = 0;
	}
	
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Num1)){
		casilla = 0;
	}
	
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Num2)){
		casilla = 1;
	}
	
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Num3)){
		casilla = 2;
	}
	
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Num4)){
		casilla = 3;
	}
	
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Num5)){
		casilla = 4;
	}
	
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Num6)){
		casilla = 5;
	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Num7)){
		casilla = 6;
	}
	else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Num8)){
		casilla = 7;
	}
	
	p.SetFormaObjetivo(interfaz.GetObjeto(casilla).getTextureRect());
	
	// Acciones herramientas
	
	if(sf::Mouse::isButtonPressed(sf::Mouse::Left)){
	
		if(p.GetFormaObjetivo().getTextureRect() == hacha && mobj.GetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32).getTextureRect() == arbol1){
			mobj.SetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32, nada);
			mobj.SetForma(p.GetColumnaObjetivo()/32+1,p.GetFilaObjetivo()/32, arbolcortado);
		}
		
		else if(p.GetFormaObjetivo().getTextureRect() == pala && (mobj.GetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32).getTextureRect() == tierramold1 ||
			mobj.GetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32).getTextureRect() == tierramold2 ||
			mobj.GetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32).getTextureRect() == tierramold3 ||
			mobj.GetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32).getTextureRect() == tierramold4 ||
			mobj.GetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32).getTextureRect() == tierramold5 ||
			mobj.GetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32).getTextureRect() == tierramold6)){
				
			mobj.SetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32, nada);
			interacciones.SetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32, nada);

		}
		
		else if(p.GetFormaObjetivo().getTextureRect() == pala && (base.GetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32).getTextureRect() == tierra1)){
			
			int x = rand() % 100;
			
			base.SetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32, tierracavada);
			if (x < 10){
				mobj.SetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32, monedaoro1);
			}
			else if (x < 50){
				mobj.SetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32, monedaplata1);
			}
			else {
				mobj.SetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32, monedabronce1);
			}	
		}
		
		else if((p.GetFormaObjetivo().getTextureRect() == cania1 || p.GetFormaObjetivo().getTextureRect() == cania2)&& base.GetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32).getTextureRect() == aguapescar &&
		tiempoi.asSeconds() > 0.5){
			if(interfaz.GetObjeto(casilla).getTextureRect() == cania1){
				
				interfaz.SetObjeto(casilla, cania2);
			}
			else	interfaz.SetObjeto(casilla, cania1);
			reloji.restart();
		}
		
		
		
		else if (p.GetFormaObjetivo().getTextureRect() == hoz && (base.GetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32).getTextureRect() == hierba1 || base.GetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32).getTextureRect() == hierba2)){
			base.SetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32, tierra1);
		}
		
		
		
		else if (p.GetFormaObjetivo().getTextureRect() == espada || p.GetFormaObjetivo().getTextureRect() == arco|| p.GetFormaObjetivo().getTextureRect() == cania1){
				
			it = entidades.e.begin();
			for(int i=0;i<entidades.e.size();i++){
				
				sf::IntRect z(p.GetFormaObjetivo().getPosition().x,p.GetFormaObjetivo().getPosition().y,32,32);
				sf::IntRect x(entidades.e[i].GetForma().getPosition().x,entidades.e[i].GetForma().getPosition().y,tam32,tam32);
				
				if(x.intersects(z)){
					
					entidades.e[i].QuitarVida(-(p.GetAtaque() + p.GetAtaqueHerramienta()));
					
					if(p.GetFormaObjetivo().getTextureRect() == cania1){
						entidades.e[i].SetFila(p.GetFila()+32);
						entidades.e[i].SetColumna(p.GetColumna());
					}
					
					if(entidades.e[i].GetVida() <= 0){
										
						entidades.e.erase(it);
						entidades.ResetearTexturas(); // Resetear la ultima textura de las entidades --> Ineficiente
					}	
				}
				it++;
				
			}
		}
	}
	
	if(p.GetFormaObjetivo().getTextureRect() == cania2 && base.GetForma(p.GetColumnaObjetivo()/32,p.GetFilaObjetivo()/32).getTextureRect() != aguapescar){
			interfaz.SetObjeto(casilla, cania1);
	}
	if(p.GetFormaObjetivo().getTextureRect() == cania2){
		if(!pez){
			tpesca = rand()%100;
		}
		
		if(tpesca == 50){
			p.GetFormaObjetivo().move(0,10);
			pez = true;
			tiempoi = reloji.getElapsedTime();
		}
		
		else {
			pez = false;
		}

		if(sf::Mouse::isButtonPressed(sf::Mouse::Left) && pez && tiempoi.asSeconds() < 1.0){
			cout << "Pez" << endl;
			pez = false;
			reloji.restart();
		}
		
		else if(tiempoi.asSeconds() >= 1.0){
			pez = false;
			reloji.restart();

		}
		
	}
	
		
		// Mover Entidades
		
		
	//if(elapsed1.asSeconds() > 0.05){
	for(int i=0;i<entidades.e.size();i++){
		bool obw = false;
		bool obs = false;
		bool oba = false;
		bool obd = false;
	
		ObstruidoE(entidades.e[i],interacciones,obw,obs,oba,obd);
		
		if (!entidades.e[i].SeguirP()){
			int x = rand()%20;
		
			if (!obw && x == 0){
				entidades.e[i].MoverW();
			}
			else if (!obs && x == 5){
				entidades.e[i].MoverS();
			}
			else if (!oba && x == 10){
				entidades.e[i].MoverA();
			}
			else if(!obd && x == 15){
				entidades.e[i].MoverD();
			}
		}
		else {	/////FUNCION SEGUIMIENTO
			if(unsigned(p.GetFila()/tam32 - entidades.e[i].GetFila()/tam32) >= unsigned(p.GetColumna()/tam32 - entidades.e[i].GetColumna()/tam32)){
				if(!obd && p.GetFila()/tam32 >= entidades.e[i].GetFila()/tam32){
					entidades.e[i].MoverD();
				}
				else if(!oba){
					entidades.e[i].MoverA();
				}
			}
			
			else if(!obs && unsigned(p.GetFila()/tam32 - entidades.e[i].GetFila()/tam32) < unsigned(p.GetColumna()/tam32 - entidades.e[i].GetColumna()/tam32)){
				if(p.GetColumna()/tam32 >= entidades.e[i].GetColumna()/tam32){
					entidades.e[i].MoverS();
				}
				else if(!obw){
					entidades.e[i].MoverW();
				}
			}
		}
		
		sf::IntRect personaje(p.GetForma().getPosition().x, p.GetForma().getPosition().y, tam48, tam48);
		sf::IntRect x(entidades.e[i].GetForma().getPosition().x,entidades.e[i].GetForma().getPosition().y,tam32,tam32);
		sf::IntRect x1(entidades.e[i+1].GetForma().getPosition().x,entidades.e[i+1].GetForma().getPosition().y,tam32,tam32);


		if(x.intersects(x1)){
			int x = rand()%4;
			if(x == 0)
			entidades.e[i].SetFila(entidades.e[i].GetFila()+tam32);
			else if(x == 1)
			entidades.e[i].SetFila(entidades.e[i].GetFila()-tam32);
			else if(x == 2)
			entidades.e[i].SetColumna(entidades.e[i].GetColumna()+tam32);
			else if(x == 1)
			entidades.e[i].SetColumna(entidades.e[i].GetColumna()-tam32);
		}
		if(x.intersects(personaje) || personaje.contains(entidades.e[i].GetFila(), entidades.e[i].GetColumna())){
			p.QuitarVida(-entidades.e[i].GetAtaque());
		}
	}
		
		
		
	//Recoger objetos 
	
	if (mobj.GetForma(p.GetColumna()/32,p.GetFila()/32).getTextureRect() == monedaoro1 || mobj.GetForma(p.GetColumna()/32,p.GetFila()/32).getTextureRect() == monedaoro2 || 
		mobj.GetForma(p.GetColumna()/32,p.GetFila()/32).getTextureRect() == monedaoro3 || mobj.GetForma(p.GetColumna()/32,p.GetFila()/32).getTextureRect() == monedaoro4 ||
		mobj.GetForma(p.GetColumna()/32,p.GetFila()/32).getTextureRect() == monedaoro5){
		mobj.SetForma(p.GetColumna()/32,p.GetFila()/32, nada);
		p.SumarDinero(10);
	}
	else if (mobj.GetForma(p.GetColumna()/32,p.GetFila()/32).getTextureRect() == monedaplata1 || mobj.GetForma(p.GetColumna()/32,p.GetFila()/32).getTextureRect() == monedaplata2 || 
		mobj.GetForma(p.GetColumna()/32,p.GetFila()/32).getTextureRect() == monedaplata3 || mobj.GetForma(p.GetColumna()/32,p.GetFila()/32).getTextureRect() == monedaplata4 ||
		mobj.GetForma(p.GetColumna()/32,p.GetFila()/32).getTextureRect() == monedaplata5){
		mobj.SetForma(p.GetColumna()/32,p.GetFila()/32, nada);
		p.SumarDinero(5);
	}
	else if (mobj.GetForma(p.GetColumna()/32,p.GetFila()/32).getTextureRect() == monedabronce1 || mobj.GetForma(p.GetColumna()/32,p.GetFila()/32).getTextureRect() == monedabronce2 || 
		mobj.GetForma(p.GetColumna()/32,p.GetFila()/32).getTextureRect() == monedabronce3 || mobj.GetForma(p.GetColumna()/32,p.GetFila()/32).getTextureRect() == monedabronce4 ||
		mobj.GetForma(p.GetColumna()/32,p.GetFila()/32).getTextureRect() == monedabronce5){
		mobj.SetForma(p.GetColumna()/32,p.GetFila()/32, nada);
		p.SumarDinero(1);
	}
	
	
	
	sf::Time tiempo = clock1.getElapsedTime();
	if(tiempo.asSeconds() > 0.4){
		//Mover materiales mapabase
		base.MoverMat();
		mobj.MoverMat();
		clock1.restart();
	}
	
	//Actualizar la interfaz
	ActualizarInterfaz(p,interfaz, casilla);
	
	
	if(p.GetFila()-400 < 0 && p.GetColumna()-320 < 0){
		window.setView(sf::View(sf::FloatRect(0, 0, 800,640)));	
	}
	else if(p.GetFila()-400 < 0){
		window.setView(sf::View(sf::FloatRect(0, p.GetColumna()-320, 800,640)));	
	}
	else if(p.GetColumna()-320 < 0){
		window.setView(sf::View(sf::FloatRect(p.GetFila()-400, 0, 800,640)));	
	}
	else{
		window.setView(sf::View(sf::FloatRect(p.GetFila()-400, p.GetColumna()-320, 800,640)));
	}
	
	} // Inventario
	
	// Vistas final del mapa
	
	
}


int casilla_actual = 0;

// Actualizar interfaz
void ActualizarInterfaz (Personaje &p, Interfaz &interfaz, int nueva_casilla){
		
	for(int i=0; i<8; i++){
		
		if(p.GetFila()-400 < 0 && p.GetColumna()-320 < 0){
			interfaz.GetVida().setPosition(0, 2);
			
			interfaz.GetCasilla(i).setPosition(400-200+i*50, 320+250);
			interfaz.GetObjeto(i).setPosition(400-190+i*50, 320+265);
		}
		else if(p.GetFila()-400 < 0){
			interfaz.GetVida().setPosition(0, p.GetColumna()-322);
			
			interfaz.GetCasilla(i).setPosition(400-200+i*50, p.GetColumna()+250);
			interfaz.GetObjeto(i).setPosition(400-190+i*50, p.GetColumna()+265);
		}
		else if(p.GetColumna()-320 < 0){
			interfaz.GetVida().setPosition(p.GetFila()-400, 2);
			
			interfaz.GetCasilla(i).setPosition(p.GetFila()-200+i*50, 320+250);
			interfaz.GetObjeto(i).setPosition(p.GetFila()-190+i*50, 320+265);
		}
		else{
			interfaz.GetVida().setPosition(p.GetFila()-400, p.GetColumna()-322);
			
			interfaz.GetCasilla(i).setPosition(p.GetFila()-200+i*50, p.GetColumna()+250);
			interfaz.GetObjeto(i).setPosition(p.GetFila()-190+i*50, p.GetColumna()+265);
			
		}
		
	}

	interfaz.SeleccionarCasilla(nueva_casilla, casilla_actual);
	casilla_actual = nueva_casilla;
	
	if(p.GetVida() >= 95){
		interfaz.SetTextura(textura_vida_1);
	}
	else if(p.GetVida() >= 90){
		interfaz.SetTextura(textura_vida_2);
	}
	else if(p.GetVida() >= 85){
		interfaz.SetTextura(textura_vida_3);
	}
	else if(p.GetVida() >= 80){
		interfaz.SetTextura(textura_vida_4);
	}
	else if(p.GetVida() >= 75){
		interfaz.SetTextura(textura_vida_5);
	}
	else if(p.GetVida() >= 70){
		interfaz.SetTextura(textura_vida_6);
	}
	else if(p.GetVida() >= 65){
		interfaz.SetTextura(textura_vida_7);
	}
	else if(p.GetVida() >= 60){
		interfaz.SetTextura(textura_vida_8);
	}
	else if(p.GetVida() >= 55){
		interfaz.SetTextura(textura_vida_9);
	}
	else if(p.GetVida() >= 50){
		interfaz.SetTextura(textura_vida_10);
	}
	else if(p.GetVida() >= 45){
		interfaz.SetTextura(textura_vida_11);
	}
	else if(p.GetVida() >= 40){
		interfaz.SetTextura(textura_vida_12);
	}
	else if(p.GetVida() >= 35){
		interfaz.SetTextura(textura_vida_13);
	}
	else if(p.GetVida() >= 30){
		interfaz.SetTextura(textura_vida_14);
	}
	else if(p.GetVida() >= 25){
		interfaz.SetTextura(textura_vida_15);
	}
	else if(p.GetVida() >= 20){
		interfaz.SetTextura(textura_vida_16);
	}
	else if(p.GetVida() >= 15){
		interfaz.SetTextura(textura_vida_17);
	}
	else if(p.GetVida() >= 10){
		interfaz.SetTextura(textura_vida_18);
	}
	else if(p.GetVida() >= 5){
		interfaz.SetTextura(textura_vida_19);
	}
	else if(p.GetVida() > 0){
		interfaz.SetTextura(textura_vida_20);
	}
	else {
		interfaz.SetTextura(textura_vida_21);
	}

	
}


// Editar Mapa
bool mapamat = false;
bool aumentar = true;
sf::Vector2i pm;
int fi, co;
int fe, ce;
Mapa copia;
Mapa copia1;
void Editar(Pedit &pedit, Entidades & entidades, Mapa &m, Mapa&otro, sf::RenderWindow &window, sf::View &view){
	

	fi = m.GetColumnas()*32/1024;
	co = m.GetFilas()*32/800;

	view= sf::View (sf::FloatRect(0,0 , m.GetColumnas()*tam32, m.GetFilas()*tam32));
	window.setView(view);
	
	//Mouse
	sf::Vector2i mouse = sf::Mouse::getPosition(window);
	
	pedit.SetFila(mouse.x*fi-tam32/2);
	pedit.SetColumna(mouse.y*co-tam32/2);
	
	
	if (!mapamat && sf::Keyboard::isKeyPressed(sf::Keyboard::Z)){
		pm  = sf::Mouse::getPosition();
		sf::Mouse::setPosition(sf::Vector2i(0,0));
		
		copia = m;
		copia1 = otro;
		Mapa aux;
		m = aux;
		otro = aux;
		mapamat=true;
	}

	if (mapamat && sf::Keyboard::isKeyPressed(sf::Keyboard::X)){
		
		
		m=copia;
		otro = copia1;
		mapamat = false;
		sf::Mouse::setPosition(pm);
	}

	
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::T)){
		//COMPROBACIONES
		cout << pedit.GetFila()/32 << endl << pedit.GetColumna()/32 << endl << endl; //<<----------
	}
	
////////////////////////////////////////////////////////////
	
	if (sf::Mouse::isButtonPressed(sf::Mouse::Right)){
			pedit.SetTextura(0);
	 	   pedit.SetForma(m.GetForma(mouse.y*co/tam32,mouse.x*fi/tam32).getTextureRect());
	 	   
	}
	
	sf::Time elapsed1 = clock1.getElapsedTime();
	if (!mapamat  && sf::Mouse::isButtonPressed(sf::Mouse::Left)){
		if (pedit.GetTextura() == 0){
	    	m.SetForma(mouse.y*co/tam32,mouse.x*fi/tam32,pedit.GetForma().getTextureRect());
	    }
	    else if (elapsed1.asSeconds() > 0.5){
	    	entidades.e.push_back(Entidad(mouse.x*fi,mouse.y*co, pedit.GetTextura()));
	    	entidades.ResetearTexturas();
	    	clock1.restart();
	    }
	    
	}
	
	/******************/
	if (!mapamat && sf::Keyboard::isKeyPressed(sf::Keyboard::Numpad1)){
		pedit.SetTextura(2);
	}
	else if (!mapamat && sf::Keyboard::isKeyPressed(sf::Keyboard::Numpad2)){
		pedit.SetTextura(3);
	}
	else if (!mapamat && sf::Keyboard::isKeyPressed(sf::Keyboard::Numpad3)){
		pedit.SetTextura(4);
	}
	else if (!mapamat && sf::Keyboard::isKeyPressed(sf::Keyboard::Numpad4)){
		pedit.SetTextura(5);
	}
	else if (!mapamat && sf::Keyboard::isKeyPressed(sf::Keyboard::Numpad5)){
		pedit.SetTextura(6);
	}
	else if (!mapamat && sf::Keyboard::isKeyPressed(sf::Keyboard::Numpad6)){
		pedit.SetTextura(7);
	}
	else if (!mapamat && sf::Keyboard::isKeyPressed(sf::Keyboard::Numpad7)){
		pedit.SetTextura(8);
	}
	else if (!mapamat && sf::Keyboard::isKeyPressed(sf::Keyboard::Numpad8)){
		pedit.SetTextura(9);
	}
	

	
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Add)){
		aumentar = true;
	}
	
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Subtract)){
		aumentar = false;
	}
	
	if (aumentar){
		aumentar = true;
	    view = sf::View (sf::FloatRect(mouse.x*fi-tam32*12 ,mouse.y*co-tam32*10 , 800,640));
	    window.setView(view);
	}
	
	////////////////////////////
	////////////////////////////
	//GUARDAR Y CARGAR MAPA ////
	////////////////////////////
	////////////////////////////
	if (!mapamat && sf::Keyboard::isKeyPressed(sf::Keyboard::G)){
		
		string nombre;
		string mapasuelo = "../mapas/";
		string mapaentidades = "../mapas/";
		
		cout << "Mapa suelo: ";
		cin >> nombre;
		mapasuelo += nombre;
		cout << "Mapa entidades: ";
		cin >> nombre;
		mapaentidades += nombre;
		
		m.GuardarMapa(mapasuelo);
		entidades.GuardarEntidades(mapaentidades);
	}
	
	if (!mapamat && sf::Keyboard::isKeyPressed(sf::Keyboard::C)){
		
		string nombre;
		string mapasuelo = "../mapas/";
		string mapaentidades = "../mapas/";
		
		cout << "Mapa suelo: ";
		cin >> nombre;
		mapasuelo += nombre;
		cout << "Mapa entidades: ";
		cin >> nombre;
		mapaentidades += nombre;
		
		m.CargarMapa(mapasuelo);
		entidades.CargarEntidades(mapaentidades);
	}
	
	
}

// Chequear si personaje esta obstruido
void ObstruidoP (Personaje & p, Mapa & m, bool &obw, bool &obs, bool &oba, bool &obd){
	
	// Para conseguir las medidas se ha hecho empiricamente

	if (p.GetColumna() <= 0 || m.GetForma((p.GetColumna()+8)/tam32,p.GetFila()/tam32).getTextureRect() == np ){
		obw = true;
	}
	else {
		obw = false;
	}
	
	if (p.GetFila() <= 0|| m.GetForma((p.GetColumna()+16)/tam32,(p.GetFila()-8)/tam32).getTextureRect() == np){
		oba = true;
	}
	else {
		oba = false;
	}
	
	if (p.GetColumna() >= m.GetFilas()*tam32-tam32|| m.GetForma((p.GetColumna()+32)/tam32,p.GetFila()/tam32).getTextureRect() == np){
		obs = true;
	}
	else {
		obs = false;
	}
	
	if (p.GetFila() >= m.GetColumnas()*tam32-tam32|| m.GetForma((p.GetColumna()+16)/tam32,(p.GetFila()+8)/tam32).getTextureRect() == np){
		obd = true;
	}
	else {
		obd = false;
	}
}

// Chequear si la entidad esta obstruida
void ObstruidoE (Entidad & p, Mapa & m, bool &obw, bool &obs, bool &oba, bool &obd){
	
	// Para conseguir las medidas se ha hecho empiricamente
	
	if (p.GetColumna() <= 0 || m.GetForma((p.GetColumna()+2*p.GetVel())/tam32,p.GetFila()/tam32).getTextureRect() == np ){
		obw = true;
	}
	else {
		obw = false;
	}
	
	if (p.GetFila() <= 0|| m.GetForma((p.GetColumna()+p.GetVel()*3)/tam32,(p.GetFila()-p.GetVel())/tam32).getTextureRect() == np){
		oba = true;
	}
	else {
		oba = false;
	}
	
	if (p.GetColumna() >= m.GetFilas()*tam32-tam32|| m.GetForma((p.GetColumna()+p.GetVel()*4)/tam32,p.GetFila()/tam32).getTextureRect() == np){
		obs = true;
	}
	else {
		obs = false;
	}
	
	if (p.GetFila() >= m.GetColumnas()*tam48-tam48|| m.GetForma((p.GetColumna()+p.GetVel()*3)/tam32,(p.GetFila()+p.GetVel())/tam32).getTextureRect() == np){
		obd = true;
	}
	else {
		obd = false;
	}
}

bool MensajeInicio(sf::Text &mensajeIni, sf::Font &font){
	

    if (!font.loadFromFile("../resources/sansation.ttf"))
        return EXIT_FAILURE;

    // Inicializar mensaje de pausa
    
    mensajeIni.setFont(font);
    mensajeIni.setCharacterSize(30);
    mensajeIni.setPosition(100,200);
    mensajeIni.setFillColor(sf::Color::Blue);
    mensajeIni.setString("\t\t\t\t\t\t\tBIENVENIDO\n\npresiona J para empezar, E para editar un mapa,\n \tO para editar objetos del mapa");
	
}

MensajePausa(sf::Text &mensajePausa,sf::Font &font){
	 if (!font.loadFromFile("../resources/sansation.ttf"))
        return EXIT_FAILURE;

    // Inicializar mensaje de pausa
    
    mensajePausa.setFont(font);
    mensajePausa.setCharacterSize(30);
    mensajePausa.setPosition(100,200);
    mensajePausa.setFillColor(sf::Color::Blue);
    mensajePausa.setString("\t\tpresiona J para seguir o E para editar un mapa,\n \tO para editar objetos del mapa");
	
	
}



