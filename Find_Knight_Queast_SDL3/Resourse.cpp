#include "Resourse.h"
#include<SDL3_image/SDL_image.h>

Resourse::Resourse(SDL_Renderer* ren, SDL_FPoint pos, SDL_Texture* texture_gold, SDL_Texture* pathPickupTexture)
{
	texture = texture_gold;
	textureSpawn = pathPickupTexture;
	render = ren;
	dest = { pos.x,pos.y,0,0 };
	SDL_GetTextureSize(texture, &dest.w, &dest.h);
	animation.spawn = { 7,0,100 };
	spriteSize = dest.w;
	srcPickuped = { 0,0,static_cast<float>(spriteSize),static_cast<float>(spriteSize) };
}

Resourse::~Resourse()
{
}

void Resourse::update()
{

}

void Resourse::draw()
{
	if (pickuped) {
		SDL_RenderTexture(render, textureSpawn, &srcPickuped, &dest);
	}
	else {
		SDL_RenderTexture(render, texture, NULL, &dest);

	}

}

bool Resourse::pickupAnimPlay()
{
	if (pickuped == true) {
		if (texture) {
			SDL_DestroyTexture(texture);
		}
		return animationHandler.showAnimationalReverse(animation.spawn, srcPickuped, spriteSize);


	}
	return false;
}

