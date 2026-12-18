#include "Castle.h"

Castle::Castle(SDL_Renderer* ren, const char* TextureCastle)
{
	render = ren;
	texture = IMG_LoadTexture(render, TextureCastle);
	srcTexture = { 0,0,320,256 };
	destTexture = { 100,450,300,300 };
	SDL_GetTextureSize(texture, &destTexture.w, &destTexture.h);
	hoverTextureSize = { 300,550,100,100 };
}

Castle::~Castle()
{
}

void Castle::draw()
{
	SDL_RenderTexture(render, texture, &srcTexture, &destTexture);
}

void Castle::update()
{
}

bool Castle::yourWelcome()
{
	return false;
}

SDL_FRect Castle::getSize()
{
	spriteSize.w = destTexture.w * (194.0f / 326.0f);
	spriteSize.h = destTexture.h * (154.0f / 256.0f);
	spriteSize.x = destTexture.x + (destTexture.w - spriteSize.w) / 2.0f;
	spriteSize.y = destTexture.y + (destTexture.h - spriteSize.h);

	return spriteSize;
}

