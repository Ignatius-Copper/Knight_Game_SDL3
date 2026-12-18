#include "Tree.h"

Tree::Tree(SDL_Renderer* render, SDL_Texture* texture, float x, float y) :render(render)
{
	innitAnimation();
	sizeSprite = 192;
	texture_Trees = texture;
	dest = { x,y,sizeSprite,sizeSprite };
	src = { 0,0,sizeSprite,sizeSprite };

}

Tree::~Tree()
{


}

void Tree::update()
{
	animationHandler.showAnimational(animationals.idle, src, sizeSprite);
}

void Tree::draw()
{

	SDL_RenderTexture(render, texture_Trees, &src, &dest);
}

void Tree::innitAnimation()
{
	animationals.idle = { 4,0,200 };
}
SDL_FRect Tree::getCollider() {
	SDL_FRect collider;
	collider.w = dest.w * 0.25f;
	collider.h = dest.h * 0.10f;
	collider.x = dest.x + (dest.w - collider.w) / 2.0f;
	collider.y = dest.y + (dest.h - collider.h);

	return collider;
}
