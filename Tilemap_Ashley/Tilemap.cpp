#include "Tilemap.h"
#include "Scene.h"
#include "GraphicsInterface.h"

Tilemap::Tilemap(Scene* myscene, Vector2 tileSize) : Actor(myscene)
{
	this->tileSize = tileSize;
}

void Tilemap::AddTileType(int id, std::string image_name)
{
	tileDictionary[id] = image_name;
}

void Tilemap::SetMapData(std::vector<std::vector<int>> newMapData)
{
	mapData = newMapData;
}

void Tilemap::Render()
{
	for (int y = 0; y < mapData.size(); y++)
	{
		for (int x = 0; x < mapData[y].size(); x++)
		{
			int tileID = mapData[y][x]; 

			if (tileID == 0) continue; 

			if (tileDictionary.find(tileID) != tileDictionary.end()) 
			{
				std::string image_name = tileDictionary[tileID]; 
				Transform tileTransform = transform; 
				
				tileTransform.position.x += x * tileSize.x; 
				tileTransform.position.y += y * tileSize.y; 

				myScene->GI->DrawSprite(image_name, tileTransform, tileSize); 
			}
		}
	}
}
