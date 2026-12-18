#pragma once
#include <SDL3/SDL.h>
#include<string>
#include<SDL3_ttf/SDL_ttf.h>
#include<fstream>
#include <sstream>
class MainMenu
{
public:
	MainMenu(SDL_Renderer* ren, const char* pathTextureForButton, const char* pathPickupTextureBanner, const char* bagroundImage, const char* Exit, const char* gamerules, const char* Banner, const char* result, const char* panel);
	~MainMenu();
	void draw();
	void drawRules();
	void update();
	void ButtonText(TTF_Font* font, TTF_Font* fontText);
	void drawResults();

private:
	SDL_FRect srcMainMenu;
	SDL_FRect destMainMenu;
	SDL_Texture* textureButton;
	SDL_Texture* textureBanner;
	SDL_Renderer* render;
	SDL_FRect srcMainMenuButton;
	SDL_FRect destMainMenuButton;
	SDL_Color mainColor = { 255, 255, 255, 255 };
	std::string GameNamed;
	std::string TextButton;
	SDL_Surface* mainSufrace;
	SDL_Texture* BannerText;
	SDL_Surface* mainSufraceButton;
	SDL_Texture* mainTextureButton;
	SDL_FRect destText;
	SDL_FRect destTextButton;
	SDL_Texture* textureBackground;
	SDL_FRect srcMainBackground;
	SDL_FRect destMainBackground;
	std::string TextForExit;
	SDL_Texture* ExitButton;
	SDL_Texture* ExitRenderText;
	SDL_Surface* ExitSufrace;
	SDL_FRect destExitButton;
	SDL_FRect destTextExit;
	SDL_Texture* GameRules;
	std::string GameRulesText;
	SDL_FRect destRulesText;
	SDL_FRect destRulesButton;
	SDL_Texture* GameRulesText1;
	SDL_Surface* RulesSufrace;
	std::string Rules;
	SDL_Surface* Rules_Sufrase;
	SDL_Texture* Rules_Texture;
	SDL_FRect destRules;
	SDL_FRect destRulesForText;
	std::string Text;
	SDL_Surface* Text_Sufrase;
	SDL_Texture* Rules_Texture_Text;
	SDL_FRect destText_Rules;
	SDL_Texture* Banners;
	float text_height;
	float text_width;
	SDL_FRect destBanner;
	SDL_FRect scrBanner;
	std::string Result;
	SDL_Texture* Result_Texture;
	SDL_Surface* Result_Sufrase;
	SDL_Texture* buttonResults;
	SDL_FRect destResult;
	SDL_FRect destRes;

	std::string Result_text;
	SDL_Texture* Result_Texture_text;
	SDL_Surface* Result_Sufrase_text;
	SDL_FRect destResult_text;
	float result_w;
	float result_h;

	std::string author;
	SDL_Surface* authorSufrase;
	SDL_Texture* authorTexture;
	SDL_FRect destAuthor;

	SDL_Texture* author_texture;
	SDL_FRect destAuthorPanel;
	SDL_FRect srcAuthorPanel;
	float text_author;
	float text_author_1;
};

