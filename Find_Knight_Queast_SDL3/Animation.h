#include"struct.h"
#include <SDL3/SDL.h>
#pragma once
class Animation

{
public:
	Animation();
	~Animation();
	void showAnimational(animationProperties animation, SDL_FRect& src, int sizeSprite);
	bool showAnimationalReverse(animationProperties animation, SDL_FRect& src, int sizeSprite);
	void setcurrentIndex(int index) { currentIndex = index; };
private:
	int currentIndex;
	int currentIndexReverse = -2;
	Uint64 lastUpdate;
};


