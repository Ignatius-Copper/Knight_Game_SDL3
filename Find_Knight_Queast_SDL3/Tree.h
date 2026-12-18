#include<SDL3_image/SDL_image.h>
#include<string>
#include"struct.h"
#include"Animation.h"
#pragma once
class Tree
{
public:
	Tree(SDL_Renderer* render, SDL_Texture* texture, float x, float y);
	~Tree();
	void update();
	SDL_FRect getDest() { return dest; }
	SDL_FRect getHoverTextureSize() { return hoverTextureSize; }
	SDL_FRect getCollider();
	void draw();
private:
	Animation animationHandler;
	void innitAnimation();
	SDL_Renderer* render;
	SDL_FRect src;
	SDL_FRect dest;
	float x = 0;
	float y = 0;
	SDL_Texture* texture_Trees;
	PlayerAnimationData animationals;
	float sizeSprite;
	SDL_FRect hoverTextureSize = { 0,0,150,150 };


};

