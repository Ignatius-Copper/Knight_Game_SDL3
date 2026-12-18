#pragma once
#include<string>
#include<SDL3/SDL.h>
#include<SDL3_ttf/SDL_ttf.h>
class PlayerHUD
{
public:
	PlayerHUD(SDL_Renderer* renderer, TTF_Font* font);
	~PlayerHUD();
	void draw();
	void update();
	void SetMoney(int newMoney) { money = newMoney; };
private:
	void updateMoney();
	SDL_Renderer* renderer;
	TTF_Font* font;
	int money;
	std::string moneyText;
	SDL_Color moneyColor = { 255,255,255,255 };
	SDL_Texture* moneyTexture;
	SDL_FRect  destMoneyDest;
};

