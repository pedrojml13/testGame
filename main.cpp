#include <SFML/Graphics.hpp>
#include <iostream>
#include <vector>
#include "personaje.h"
#include "entidades.h"
#include "funciones.h"
#include "mapa.h"
#include "pedit.h"
#include "interfaz.h"
/***********************************	
	Filas y columnas intercambiadas
***********************************/

int main()
{

	
	//Ventana
	
	const int f = 1024.f;
	const int c = 800.f;
	
	sf::ContextSettings settings;
	settings.antialiasingLevel = 0;
	
    sf::RenderWindow window(sf::VideoMode(f, c), "Mi juego", sf::Style::Titlebar | sf::Style::Close, settings);
	window.setFramerateLimit(60); //Maximos fps
	
    //Vista
    sf::View view(sf::FloatRect(0.f, 0.f, 800.f,640.f));
	window.setView(view);
	window.setMouseCursorVisible(true); //Ocultar mouse
	window.setMouseCursorGrabbed(false);
	window.setVerticalSyncEnabled(true);

	// Mensaje incial
	sf::Text mensajeIni;
	sf::Text mensajePausa;
	
	//Fuente de los textos
	sf::Font font;
	MensajeInicio(mensajeIni,font);
	MensajePausa(mensajePausa,font);

	
	
	 //Medir tiempo
    sf::Clock clock;

	
	// Personaje
	Personaje p (tam32*20,tam32*20);
	
	//p.CargarPersonaje("../mapas/p");
	bool inventario = false;
	
	//Interfaz
	Interfaz interfaz;
	
	// Entidades
	Entidades entidades;
	entidades.CargarEntidades("../mapas/entidadesinicial");
	
	sf::Text vida_e;
    vida_e.setFont(font);
    vida_e.setCharacterSize(12);
    vida_e.setFillColor(sf::Color::Blue);
	string vida_entidad;
	


	
	Pedit pedit (tam32*2,tam32*2, 0);
	//Variable editar
	bool editar = false;
	bool obj = false;
	bool inter = false;
	bool mapabase = true;
	bool mapaobjetos = true;
	bool interac = false;
	//Mapa
	Mapa mobj (c*8,f*8);
	Mapa base (c*8,f*8);
	Mapa interacciones(c*8,f*8);

	
	if(p.GetLugar() == 'i'){
		interacciones.CargarMapa("../mapas/interaccionesinicial");
		base.CargarMapa("../mapas/baseinicial");
		mobj.CargarMapa("../mapas/objetosinicial");
		entidades.CargarEntidades("../mapas/entidadesinicial");
	}
	else if (p.GetLugar() == 'c'){
		interacciones.CargarMapa("../mapas/interaccionescueva1");
		base.CargarMapa("../mapas/basecueva1");
		mobj.CargarMapa("../mapas/objetoscueva1");
	}
	else if (p.GetLugar() == 'a'){
		interacciones.CargarMapa("../mapas/interaccionesarbol1");
		base.CargarMapa("../mapas/basearbol1");
		mobj.CargarMapa("../mapas/objetosarbol1");
		entidades.CargarEntidades("../mapas/entidadesarbol1");
	}
	
	// Comenzar
	bool empezar = false;
	

	sf::Clock tiempo;
	
	sf::Texture texturaini;
    texturaini.loadFromFile("../resources/fondoini.png");
    sf::Sprite fondoinicio;
    fondoinicio.setTexture(texturaini);
 

	
	// Mientras la ventana este abierta
    while (window.isOpen())
    {
    	//Mientras sucedan eventos
        sf::Event event;
        while (window.pollEvent(event)){
        	
            if (event.type == sf::Event::Closed)
                window.close();
            
            if (!empezar && (event.type == sf::Event::KeyPressed) && (event.key.code == sf::Keyboard::J)) {
            		editar = false;
                    empezar = true;
            }
            if (!empezar && (event.type == sf::Event::KeyPressed) && (event.key.code == sf::Keyboard::E)) {
            	editar = true;
            	empezar = true;
                obj = false;
                inter = false;
            }
            
            if (!empezar && (event.type == sf::Event::KeyPressed) && (event.key.code == sf::Keyboard::O)) {
            	editar = true;
            	empezar = true;
                obj = true;
                inter = false;
            }
            if (!empezar && (event.type == sf::Event::KeyPressed) && (event.key.code == sf::Keyboard::I)) {
            	editar = true;
            	empezar = true;
            	obj = false;
                inter = true;
            }
            
            if ( empezar && (event.type == sf::Event::KeyPressed) && (event.key.code == sf::Keyboard::Escape)) {
                // (re)start the game
                sf::View view(sf::FloatRect(0.f, 0.f, 800.f,640.f));
				window.setView(view);
                empezar = false;
                window.setMouseCursorGrabbed(false);
                window.setMouseCursorVisible(true); //Ocultar mouse
            }
			
        }

		if (empezar){
				
				window.setMouseCursorGrabbed(true);
                window.setMouseCursorVisible(false); //Ocultar mouse
                sf::Time elapsedtime = tiempo.getElapsedTime();
				if(!editar && elapsedtime.asSeconds() > 0.05){
		    	    Mover(p, interacciones, base, mobj, window, entidades, inventario, interfaz, event); // Mover Personaje  
		    	    //ActualizarInterfaz(p, interfaz);
					tiempo.restart(); 
				}
				
			}
			
			if (empezar && editar){
				if(!obj && !inter)
					Editar(pedit,entidades, base, mobj, window, view);
				else if (obj)
					Editar(pedit,entidades, mobj, base, window, view);
				else if (inter)
					Editar(pedit,entidades, interacciones, base, window, view);
				sf::Time elapsedtime = tiempo.getElapsedTime();
				if(elapsedtime.asSeconds() > 0.2){
					if (sf::Keyboard::isKeyPressed(sf::Keyboard::I)){
						interac = !interac;
					}
					if (sf::Keyboard::isKeyPressed(sf::Keyboard::O)){
						mapaobjetos = !mapaobjetos;
					}
					if (sf::Keyboard::isKeyPressed(sf::Keyboard::B)){
						mapabase = !mapabase;
					}
					tiempo.restart();
				}
				
			}
				
		
	
        window.clear(sf::Color::Black); // Limpiar ventana
        
        if(!empezar && !editar){
            // Mensaje inicial
            window.draw(fondoinicio);
            window.draw(mensajeIni);
        }
        else if(!empezar){
        	window.draw(mensajePausa);
		}

        else{
        	if (!editar){
        		
        		
        		//Dibujar el mapa que ve el personaje
				for(int i=(p.GetColumna()-400)/32;i<(p.GetColumna()+640)/32;i++){
						for(int j=(p.GetFila()-400)/32; j<(p.GetFila()+800)/32; j++){
						if (i<0) i=0;
						if(j<0) j=0;
						if ( i < base.GetFilas() && j < base.GetColumnas()){
							window.draw(base.GetForma(i,j));
				   	   	  	//window.draw(mobj.GetForma(i,j));
			   	   	  	}
					}
				}
	
	        	
	        	
	        	//Dibujar entidades
				for(int i=0;i<entidades.e.size();i++){
		    	    window.draw(entidades.e[i].GetForma());
		    	    vida_e.setString(to_string(entidades.e[i].GetVida()));
		    	    vida_e.setPosition(entidades.e[i].GetFila()+tam32/2, entidades.e[i].GetColumna()-tam32/2);
		    	    if(entidades.e[i].GetVida() < 5){
		    	    	vida_e.setFillColor(sf::Color::Red);
					}
		    	    
		    	    window.draw(vida_e);
		    	    
		    	    vida_e.setFillColor(sf::Color::Blue);
				}
	
				
   	   	  		
   	   	  		
   	   	  		//Dibujar el mapa de objetos que ve el personaje
				for(int i=(p.GetColumna()-400)/32;i<(p.GetColumna()+640)/32;i++){
						for(int j=(p.GetFila()-400)/32; j<(p.GetFila()+800)/32; j++){
						if (i<0) i=0;
						if(j<0) j=0;
						if ( i < base.GetFilas() && j < base.GetColumnas()){
				   	   	  	window.draw(mobj.GetForma(i,j));
			   	   	  	}
					}
				}
				
   	   	  		// Dibujar personaje
				window.draw(p.GetForma());
				
   	   	  		//******Efecto 3D
   	   	  		if(mobj.GetForma((p.GetColumna()+16)/32,p.GetFila()/32).getTextureRect() !=nada){
	   	   	  		for(int i=0;i<3;i++){
						for(int j=0;j<3;j++){
							window.draw(mobj.GetForma((p.GetColumna()+16)/32+i-1,(p.GetFila()-32)/32+j));
						}
				   	 	
					}
				}

					if (inventario){
						for(int i=0; i<p.GetCapInventario();i++){
	        				window.draw (p.GetInventario(i));
	        				window.draw (p.GetObjetoInventario(i));
						}
					}
					
					window.draw(p.GetFormaObjetivo());
					
					window.draw(interfaz.GetVida());
					
					for(int i=0;i<8;i++){
						window.draw(interfaz.GetCasilla(i));
						window.draw(interfaz.GetObjeto(i));
					}

					
				}
				
				else if (editar){
					for(int i=(pedit.GetColumna()-400)/32;i<(pedit.GetColumna()+500)/32;i++){
						for(int j=(pedit.GetFila()-400)/32; j<(pedit.GetFila()+500)/32; j++){
							if (i<0) i=0;
							if(j<0) j=0;
							
							if(i < base.GetFilas() && j < base.GetColumnas()){
								if (mapabase && mapaobjetos && interac){
									window.draw(interacciones.GetForma(i,j));
									window.draw(base.GetForma(i,j));
				   	   				window.draw(mobj.GetForma(i,j));
				   	   			}
				   	   			else if (mapaobjetos && interac){
				   	   				window.draw(interacciones.GetForma(i,j));
				   	   				window.draw(mobj.GetForma(i,j));
								}
								else if (mapabase && interac){
									window.draw(interacciones.GetForma(i,j));
				   	   				window.draw(base.GetForma(i,j));
								}
								else if (mapabase && mapaobjetos){
				   	   				window.draw(base.GetForma(i,j));
				   	   				window.draw(mobj.GetForma(i,j));
								}
								else if (mapabase){
				   	   				window.draw(base.GetForma(i,j));
								}
								else if (mapaobjetos){
									window.draw(mobj.GetForma(i,j));
								}
								else if (interac){
									window.draw(interacciones.GetForma(i,j));
								}
			   	   			}
						}
					}
					for(int i=0;i<entidades.e.size();i++){
		    	    	window.draw(entidades.e[i].GetForma());
					}
					window.draw(p.GetForma());
					window.draw(pedit.GetForma());
				}
			}
			
        
        window.display(); // Mostrar pantalla
        
    }

    return 0;
}



