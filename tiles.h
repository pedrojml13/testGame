///////////////////////////
///  IntRect(x,y,tam,tam)//
///////////////////////////

#define tam32 32
#define tam48 48
#define tam64 64
#define tam96 96
#define tam128 128

// Interacciones
#define entradacueva1 sf::IntRect(0,tam32*10,tam32,tam32)
#define salida sf::IntRect(tam32,tam32*10,tam32,tam32)
#define entradaarbol1 sf::IntRect(tam32*2,tam32*10,tam32,tam32)

// Materiales escenario
#define hierba1 sf::IntRect(tam32,0,tam32,tam32)
#define hierba2 sf::IntRect(tam32*23,32*6,tam32,tam32)

#define tierra1 sf::IntRect(tam32*2,0,tam32,tam32)
#define tierracavada sf::IntRect(tam32*15,32,tam32,tam32)
#define agua1 sf::IntRect(0,tam32*2,tam32,tam32)
#define agua2 sf::IntRect(tam32,tam32*2,tam32,tam32)
#define agua3 sf::IntRect(tam32*2,tam32*2,tam32,tam32)
#define agua4 sf::IntRect(tam32*3,tam32*2,tam32,tam32)

#define orilla1 sf::IntRect(0,tam32*3,tam32,tam32)
#define orilla2 sf::IntRect(tam32,tam32*3,tam32,tam32)
#define orilla3 sf::IntRect(tam32*2,tam32*3,tam32,tam32)
#define orilla4 sf::IntRect(tam32*3,tam32*3,tam32,tam32)


#define aguapescar sf::IntRect(tam32*22,tam32*12,tam32,tam32)
#define nada sf::IntRect(0,0,0,0) 
#define np sf::IntRect(0,0,tam32,tam32) // No pasar

//Objetos escenario
#define arbol1 sf::IntRect(tam32*52,tam32*12,tam32,tam32)
#define arbolcortado sf::IntRect(tam32*43,tam32*4,tam32,tam32)
#define tierramold1 sf::IntRect(tam32*22,0,tam32,tam32)
#define tierramold2 sf::IntRect(tam32*23,0,tam32,tam32)
#define tierramold3 sf::IntRect(tam32*24,0,tam32,tam32)
#define tierramold4 sf::IntRect(tam32*22,tam32,tam32,tam32)
#define tierramold5 sf::IntRect(tam32*23,tam32,tam32,tam32)
#define tierramold6 sf::IntRect(tam32*24,tam32,tam32,tam32)
#define tierramold7 sf::IntRect(tam32*22,tam32*2,tam32,tam32)
#define tierramold8 sf::IntRect(tam32*23,tam32*2,tam32,tam32)
#define tierramold9 sf::IntRect(tam32*24,tam32*2,tam32,tam32)

#define monedaoro1 sf::IntRect(0,tam32*11,tam32,tam32)
#define monedaoro2 sf::IntRect(32,tam32*11,tam32,tam32)
#define monedaoro3 sf::IntRect(32*2,tam32*11,32,32)
#define monedaoro4 sf::IntRect(32*3,tam32*11,32,32)
#define monedaoro5 sf::IntRect(32*4,tam32*11,32,32)

#define monedaplata1 sf::IntRect(0,tam32*12,tam32,tam32)
#define monedaplata2 sf::IntRect(32,tam32*12,tam32,tam32)
#define monedaplata3 sf::IntRect(32*2,tam32*12,32,32)
#define monedaplata4 sf::IntRect(32*3,tam32*12,32,32)
#define monedaplata5 sf::IntRect(32*4,tam32*12,32,32)

#define monedabronce1 sf::IntRect(0,tam32*13,tam32,tam32)
#define monedabronce2 sf::IntRect(32,tam32*13,tam32,tam32)
#define monedabronce3 sf::IntRect(32*2,tam32*13,32,32)
#define monedabronce4 sf::IntRect(32*3,tam32*13,32,32)
#define monedabronce5 sf::IntRect(32*4,tam32*13,32,32)

// Entidades (32p)
#define e32w sf::IntRect(0,tam32*3,tam32,tam32)
#define e32w1 sf::IntRect(tam32,tam32*3,tam32,tam32)
#define e32w2 sf::IntRect(tam32*2,tam32*3,tam32,tam32)
#define e32s sf::IntRect(0,0,tam32,tam32)
#define e32s1 sf::IntRect(tam32,0,tam32,tam32)
#define e32s2 sf::IntRect(tam32*2,0,tam32,tam32)
#define e32a sf::IntRect(0,tam32,tam32,tam32)
#define e32a1 sf::IntRect(tam32,tam32,tam32,tam32)
#define e32a2 sf::IntRect(tam32*2,tam32,tam32,tam32)
#define e32d sf::IntRect(0,tam32*2,tam32,tam32)
#define e32d1 sf::IntRect(tam32,tam32*2,tam32,tam32)
#define e32d2 sf::IntRect(tam32*2,tam32*2,tam32,tam32)

// Entidad (48p)
#define e48w sf::IntRect(tam48*6,tam48*7,tam48,tam48)
#define e48w1 sf::IntRect(tam48*7,tam48*7,tam48,tam48)
#define e48w2 sf::IntRect(tam48*8,tam48*7,tam48,tam48)


#define e48a sf::IntRect(tam48*6,tam48*5,tam48,tam48)
#define e48a1 sf::IntRect(tam48*7,tam48*5,tam48,tam48)
#define e48a2 sf::IntRect(tam48*8,tam48*5,tam48,tam48)

#define e48s sf::IntRect(tam48*6,tam48*4,tam48,tam48)
#define e48s1 sf::IntRect(tam48*7,tam48*4,tam48,tam48)
#define e48s2 sf::IntRect(tam48*8,tam48*4,tam48,tam48)

#define e48d sf::IntRect(tam48*6,tam48*6,tam48,tam48)
#define e48d1 sf::IntRect(tam48*7,tam48*6,tam48,tam48)
#define e48d2 sf::IntRect(tam48*8,tam48*6,tam48,tam48)

// Entidad (64p)
#define e64w sf::IntRect(tam64*6,tam64*7,tam64,tam64)
#define e64w1 sf::IntRect(tam64*7,tam64*7,tam64,tam64)
#define e64w2 sf::IntRect(tam64*8,tam64*7,tam64,tam64)


#define e64a sf::IntRect(tam64*6,tam64*5,tam64,tam64)
#define e64a1 sf::IntRect(tam64*7,tam64*5,tam64,tam64)
#define e64a2 sf::IntRect(tam64*8,tam64*5,tam64,tam64)

#define e64s sf::IntRect(tam64*6,tam64*4,tam64,tam64)
#define e64s1 sf::IntRect(tam64*7,tam64*4,tam64,tam64)
#define e64s2 sf::IntRect(tam64*8,tam64*4,tam64,tam64)

#define e64d sf::IntRect(tam64*6,tam64*6,tam64,tam64)
#define e64d1 sf::IntRect(tam64*7,tam64*6,tam64,tam64)
#define e64d2 sf::IntRect(tam64*8,tam64*6,tam64,tam64)


// Entidad (96p)
#define e96w sf::IntRect(0,tam96*3,tam96,tam96)
#define e96w1 sf::IntRect(tam96,tam96*3,tam96,tam96)
#define e96w2 sf::IntRect(tam96*2,tam96*3,tam96,tam96)


#define e96a sf::IntRect(0,tam96*5,tam96,tam96)
#define e96a1 sf::IntRect(tam96,tam96,tam96,tam96)
#define e96a2 sf::IntRect(tam96*2,tam96,tam96,tam96)

#define e96s sf::IntRect(0,0,tam96,tam96)
#define e96s1 sf::IntRect(tam96,0,tam96,tam96)
#define e96s2 sf::IntRect(tam96*2,0,tam96,tam96)

#define e96d sf::IntRect(0,tam96*2,tam96,tam96)
#define e96d1 sf::IntRect(tam96,tam96*2,tam96,tam96)
#define e96d2 sf::IntRect(tam96*2,tam96*2,tam96,tam96)

// Entidades (128p)
#define e128w sf::IntRect(0,tam128*3,tam128,tam128)
#define e128w1 sf::IntRect(tam128,tam128*3,tam128,tam128)
#define e128w2 sf::IntRect(tam128*2,tam128*3,tam128,tam128)


#define e128a sf::IntRect(0,tam128,tam128,tam128)
#define e128a1 sf::IntRect(tam128,tam128,tam128,tam128)
#define e128a2 sf::IntRect(tam128*2,tam128,tam128,tam128)

#define e128s sf::IntRect(0,0,tam128,tam128)
#define e128s1 sf::IntRect(tam128,0,tam128,tam128)
#define e128s2 sf::IntRect(tam128*2,0,tam128,tam128)

#define e128d sf::IntRect(0,tam128*2,tam128,tam128)
#define e128d1 sf::IntRect(tam128,tam128*2,tam128,tam128)
#define e128d2 sf::IntRect(tam128*2,tam128*2,tam128,tam128)

// Herramientas
#define espada sf::IntRect(0 ,32*4, tam32,tam32)
#define pala sf::IntRect(0, 32*5, tam32,tam32)
#define pico sf::IntRect(0, 32*6, tam32,tam32)
#define hacha sf::IntRect(0, 32*7, tam32,tam32)
#define hoz sf::IntRect(0, 32*8, tam32,tam32)
#define cania1 sf::IntRect(32*5, 32*5, tam32,tam32)
#define cania2 sf::IntRect(32*5, 32*4, tam32,tam32)
#define arco sf::IntRect(32*5, 32, tam32,tam32)
#define elegir sf::IntRect(32*6, 0, tam32,tam32)
// Interfaz
#define textura_vida_1 sf::IntRect(0,0,176,32)
#define textura_vida_2 sf::IntRect(0,32,176,32)
#define textura_vida_3 sf::IntRect(0,64,176,32)
#define textura_vida_4 sf::IntRect(0,96,176,32)
#define textura_vida_5 sf::IntRect(0,128,176,32)
#define textura_vida_6 sf::IntRect(0,160,176,32)
#define textura_vida_7 sf::IntRect(0,192,176,32)
#define textura_vida_8 sf::IntRect(0,224,176,32)
#define textura_vida_9 sf::IntRect(0,256,176,32)
#define textura_vida_10 sf::IntRect(0,288,176,32)
#define textura_vida_11 sf::IntRect(0,320,176,32)
#define textura_vida_12 sf::IntRect(0,352,176,32)
#define textura_vida_13 sf::IntRect(0,384,176,32)
#define textura_vida_14 sf::IntRect(0,416,176,32)
#define textura_vida_15 sf::IntRect(0,448,176,32)
#define textura_vida_16 sf::IntRect(0,480,176,32)
#define textura_vida_17 sf::IntRect(0,512,176,32)
#define textura_vida_18 sf::IntRect(0,544,176,32)
#define textura_vida_19 sf::IntRect(0,576,176,32)
#define textura_vida_20 sf::IntRect(0,608,176,32)
#define textura_vida_21 sf::IntRect(0,640,176,32)

#define slot1 sf::IntRect(0,0,60,60)
#define slot2 sf::IntRect(0,60,60,60)
#define slot3 sf::IntRect(0,120,60,60)
#define slot4 sf::IntRect(60,0,60,60)
#define slot5 sf::IntRect(60,60,60,60)
#define slot6 sf::IntRect(120,60,60,60)


// Casas

#define casa1 sf::IntRect(0 ,0, 96,131.5)
