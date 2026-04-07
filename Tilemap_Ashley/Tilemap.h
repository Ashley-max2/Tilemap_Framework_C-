#pragma once
#include "Actor.h"
#include "Vector2.h"
#include <string>
#include <vector>
#include <map>

class Tilemap : public Actor
{
protected:
	std::map<int, std::string> tileDictionary;
	std::vector<std::vector<int>> mapData;
	Vector2 tileSize;

public:
	Tilemap(class Scene* myscene, Vector2 tileSize);

	void AddTileType(int id, std::string image_name);

	void SetMapData(std::vector<std::vector<int>> newMapData);

	virtual void Render() override;
};
