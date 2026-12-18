#include "PlayerHUD.h"

PlayerHUD::PlayerHUD(SDL_Renderer* renderer, TTF_Font* font) :renderer(renderer), font(font)
{
	destMoneyDest = { 10,10,0,0 };
	updateMoney();
}

PlayerHUD::~PlayerHUD()
{
}

void PlayerHUD::draw()
{
	SDL_RenderTexture(renderer, moneyTexture, NULL, &destMoneyDest);
}

void PlayerHUD::update()
{
	updateMoney();
}

void PlayerHUD::updateMoney()
{
	moneyText = std::to_string(money) + "¢";
	SDL_Surface* moneySufrace = TTF_RenderText_Solid(font, moneyText.c_str(), strlen(moneyText.c_str()), moneyColor);
	moneyTexture = SDL_CreateTextureFromSurface(renderer, moneySufrace);
	SDL_GetTextureSize(moneyTexture, &destMoneyDest.w, &destMoneyDest.h);
	SDL_DestroySurface(moneySufrace);
}
