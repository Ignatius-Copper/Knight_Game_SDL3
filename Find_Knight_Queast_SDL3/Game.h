#pragma once
#include <SDL3/SDL.h>
#include<SDL3_ttf/SDL_ttf.h>
#include<SDL3_image/SDL_image.h>
#include"PlayerHUD.h"
#include "Player.h"
#include "Resourse.h"
#include "Tree.h"
#include <vector>
#include"MainMenu.h"
#include"Castle.h"
#include <chrono>
#include<fstream>
#include<ctime>
class Game
{
public:
	Game();
	~Game();
	SDL_AppResult SDL_AppInit();
	SDL_AppResult SDL_AppEvent(SDL_Event* event);
	SDL_AppResult SDL_AppIterate();
	void SDL_AppQuit(SDL_AppResult result);
private:
	SDL_Window* window;
	SDL_Renderer* render;
	Player* player;
	//Resourse * gold;
	SDL_Texture* texture;
	SDL_Texture* background_texture;
	Tree* tree;
	MainMenu* mainMenu;
	TTF_Font* font;
	TTF_Font* fontMenu;
	TTF_Font* fontText;
	bool Play = false;
	bool Rules;
	bool Result;
	SDL_Texture* Game_named;
	SDL_Texture* Game_button;
	SDL_Texture* textureGold;
	std::vector<Tree*> forest;
	std::vector<Resourse*> goldMine;
	SDL_Texture* texturePickup;
	Castle* castle;
	int characker;

};

