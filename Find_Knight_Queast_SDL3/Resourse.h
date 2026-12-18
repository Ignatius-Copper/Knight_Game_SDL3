#pragma once
#include<SDL3/SDL.h>
#include "Animation.h"

class Resourse

{
public:
	Resourse(SDL_Renderer* ren, SDL_FPoint pos, SDL_Texture* texture_gold, SDL_Texture* pathPickupTexture);
	~Resourse();
	void update();
	void draw();
	bool pickupAnimPlay();
	void setPickuped(bool pickup) { pickuped = pickup; };
	int getMoney() { return money; };
	SDL_FRect getDest() { return dest; };
	SDL_FRect getHoverTextureSize() { return hoverTextureSize; }
private:
	int money = 50;
	const char* pathTexturePickup;
	bool pickuped;
	Animation animationHandler;
	SpawnAnimationData animation;
	SDL_Texture* texture;
	SDL_Texture* textureSpawn;
	SDL_FRect dest;

	SDL_FRect srcPickuped;
	int spriteSize;
	SDL_FRect hoverTextureSize = { 0,0,128,125 };
	SDL_Renderer* render;
};

