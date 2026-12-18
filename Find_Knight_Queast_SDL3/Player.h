#include <SDL3/SDL.h>
#include<SDL3_ttf/SDL_ttf.h>
#include<SDL3_image/SDL_image.h>
#include<string>
#include"struct.h"
#include"Animation.h"
#include"PlayerHUD.h"
#pragma once
class Player
{
public:
	Player(SDL_Renderer* render, std::string texture_path, TTF_Font* font);
	~Player();
	void handleEvents(SDL_Event* event);
	void update();
	void draw();
	SDL_FRect getDest() { return dest; }
	void setPosition(float x, float y);
	void addMoney(int addedMoney);
	SDL_FRect getCollider();

private:
	void defineLook(const bool* key);
	void attackHandler();
	void moveHandler(const bool* key);
	int money;
	Animation animationHandler;
	void innitAnimation();
	SDL_Renderer* render;
	SDL_FRect src;
	SDL_FRect dest;
	SDL_Texture* texture;
	int speed;
	PlayerAnimationData animationals;
	float sizeSprite;
	bool isWalk;
	bool isAttack;
	TTF_Font* font;
	SDL_FlipMode flip;
	lookAt lookAt;
	PlayerHUD* playerHUD;

};

