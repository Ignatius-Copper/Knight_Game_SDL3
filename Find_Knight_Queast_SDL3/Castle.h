#pragma once
#include <SDL3/SDL.h>
#include<string>
#include<SDL3_ttf/SDL_ttf.h>
#include<SDL3_image/SDL_image.h>
class Castle
{
public:
	Castle(SDL_Renderer* ren, const char* TextureCastle);
	~Castle();
	void draw();
	void update();
	bool yourWelcome();
	SDL_FRect getSize();
	SDL_FRect getHoverTextureSize() { return hoverTextureSize; }
private:
	bool PlayerIsWelcome;
	SDL_Texture* texture;
	SDL_Renderer* render;
	SDL_FRect srcTexture;
	SDL_FRect destTexture;
	SDL_FRect spriteSize = { 0,0, 326,256 };
	SDL_FRect hoverTextureSize;
};

