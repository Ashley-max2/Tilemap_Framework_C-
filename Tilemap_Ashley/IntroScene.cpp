#include "IntroScene.h"
#include "Sprite.h"
#include "Player.h"
#include "Parameters.h"
#include "Widget.h"
#include "GraphicsInterface.h"
#include "MyPhysics.h"
#include "CircleCollider.h"
#include "RectangleCollider.h"
//Includes para Tilemap
#include "Tilemap.h"
#include <vector>

IntroScene::IntroScene(GraphicsInterface* GI, MyPhysics* mph) :Scene(GI, mph)
{
	//Uso del Tilemap


	//Cargamos las imagenes

	GI->LoadImage("Images/1.png");
	GI->LoadImage("Images/2.png");
	GI->LoadImage("Images/3.png");
	GI->LoadImage("Images/4.png");
	GI->LoadImage("Images/5.png");
	GI->LoadImage("Images/6.png");
	GI->LoadImage("Images/7.png");
	GI->LoadImage("Images/8.png");
	GI->LoadImage("Images/9.png");
	GI->LoadImage("Images/10.png");
	GI->LoadImage("Images/11.png");
	GI->LoadImage("Images/12.png");
	GI->LoadImage("Images/13.png");
	GI->LoadImage("Images/14.png");
	GI->LoadImage("Images/15.png");
	GI->LoadImage("Images/16.png");
	GI->LoadImage("Images/17.png");
	GI->LoadImage("Images/18.png");
	GI->LoadImage("Images/19.png");
	GI->LoadImage("Images/20.png");
	GI->LoadImage("Images/21.png");
	GI->LoadImage("Images/22.png");

	//Constructor + Tamaño imagenes

	Tilemap* escenario = new Tilemap(this, Vector2(128,128));
	
	//Asignamos numero a cada imagen haciendo uso del diccionario

	escenario->AddTileType(1, "Images/1.png");
	escenario->AddTileType(2, "Images/2.png");
	escenario->AddTileType(3, "Images/3.png");
	escenario->AddTileType(4, "Images/4.png");
	escenario->AddTileType(5, "Images/5.png");
	escenario->AddTileType(6, "Images/6.png");
	escenario->AddTileType(7, "Images/7.png");
	escenario->AddTileType(8, "Images/8.png");
	escenario->AddTileType(9, "Images/9.png");
	escenario->AddTileType(10, "Images/10.png");
	escenario->AddTileType(11, "Images/11.png");
	escenario->AddTileType(12, "Images/12.png");
	escenario->AddTileType(13, "Images/13.png");
	escenario->AddTileType(14, "Images/14.png");
	escenario->AddTileType(15, "Images/15.png");
	escenario->AddTileType(16, "Images/16.png");
	escenario->AddTileType(17, "Images/17.png");
	escenario->AddTileType(18, "Images/18.png");
	escenario->AddTileType(19, "Images/19.png");
	escenario->AddTileType(20, "Images/20.png");
	escenario->AddTileType(21, "Images/21.png");
	escenario->AddTileType(22, "Images/22.png");

	//Creamos el vector y dibujamos con el diccionario creado previamente

	std::vector<std::vector<int>> mapaMezclado = {
		{ 18, 18, 18, 18, 18, 18, 18, 18, 18, 18, 18, 18},
		{ 18, 16, 13, 13, 13, 13, 13, 13, 13, 13, 17, 18},
		{ 18, 20,  9,  2,  2,  6,  2,  6,  2, 10, 19, 18},
		{ 18, 20,  1, 22, 21,  1, 22,  8, 10,  1, 19, 18},
		{ 18, 20,  5, 10, 22,  5, 10, 21,  1,  1, 19, 18},
		{ 18, 20,  1,  5,  2,  3,  3,  6, 11,  1, 19, 18},
		{ 18, 20,  1,  8,  6,  4,  7,  8, 10,  1, 19, 18},
		{ 18, 20,  5,  2,  7, 21,  1, 22,  8,  1, 19, 18},
		{ 18, 20,  1, 21,  1,  9, 11, 21, 22,  1, 19, 18},
		{ 18, 20,  8,  2,  4,  2,  2,  2,  2, 11, 19, 18},
		{ 18, 20, 12, 12, 12, 12, 12, 12, 12, 12, 19, 18},
		{ 18, 18, 18, 18, 18, 18, 18, 18, 18, 18, 18, 18}
	};

	//Metemos el vector de vectores en la clase

	escenario->SetMapData(mapaMezclado);

	//Ponemos el escenario en el juego como un actor mas

	actors.push_back(escenario);

	//Framewwork Original
	GI->LoadImage("spaceship2.png");
	Transform t;
	t.position = Vector2(Parameters::width * 0.5f, Parameters::height * 0.5f);
	Player* ply = new Player(this, "spaceship2.png", t, 100);
	actors.push_back(ply);
	
	CircleCollider* col = new CircleCollider();
	col->radius = 25;
	col->relative_position.x = 25;
	mph->AddCollider(col, ply);
	col = new CircleCollider();
	col->radius = 25;
	col->relative_position.x = -25;
	mph->AddCollider(col, ply);
	/*
	RectangleCollider* col = new RectangleCollider();
	col->size = Vector2(25, 25);
	col->relative_position.x = 25;
	mph->AddCollider(col, ply);
	col = new RectangleCollider();
	col->size = Vector2(25, 25);
	col->relative_position.x = -25;
	mph->AddCollider(col, ply);
	*/
	GI->LoadImage("Asteroid.png");
	Sprite* spr = new Sprite(this, "Asteroid.png", 150);
	spr->isStatic = true;
	//spr->mass = 10.f;
	spr->transform.position = ply->transform.position + Vector2(200, 200);
	actors.push_back(spr);
	
	col = new CircleCollider();
	col->radius = 75;
	mph->AddCollider(col, spr);

	spr = new Sprite(this, "Asteroid.png", 70);
	//spr->isStatic = true;
	spr->mass = 5.f;
	spr->transform.position = ply->transform.position + Vector2(-50, 200);
	actors.push_back(spr);

	RectangleCollider* rcol = new RectangleCollider();
	rcol->size = Vector2(70, 70);
	mph->AddCollider(rcol, spr);

	spr = new Sprite(this, "Asteroid.png", 250);
	spr->isStatic = true;
	spr->mass = 5.f;
	spr->transform.position = ply->transform.position + Vector2(-200, 200);
	actors.push_back(spr);

	col = new CircleCollider();
	col->radius = 100;
	mph->AddCollider(col, spr);


	Widget* wdt = new Widget(this);
	actors.push_back(wdt);


}

