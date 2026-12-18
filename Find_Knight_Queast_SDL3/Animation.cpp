#include "Animation.h"

Animation::Animation()
{
}

Animation::~Animation()
{
}

void Animation::showAnimational(animationProperties animation, SDL_FRect& src, int sizeSprite)
{
	Uint64 now = SDL_GetTicks();
	int delay = now - lastUpdate;
	if (delay >= animation.animationDelay) {
		lastUpdate = now;
		currentIndex = (currentIndex + 1) % animation.frames;
		src.x = currentIndex * sizeSprite;
		src.y = sizeSprite * animation.y;
	}
}
bool Animation::showAnimationalReverse(animationProperties animation, SDL_FRect& src, int sizeSprite)
{
	Uint64 now = SDL_GetTicks();
	int delay = now - lastUpdate;
	if (currentIndexReverse == -2) {
		currentIndexReverse = animation.frames;
	}
	if (delay >= animation.animationDelay) {
		lastUpdate = now;
		currentIndexReverse--;
		if (currentIndexReverse < 0) {
			currentIndexReverse = -1;
			return true;
		}
		src.x = currentIndexReverse * sizeSprite;
		src.y = sizeSprite * animation.y;
	}
	return false;
}