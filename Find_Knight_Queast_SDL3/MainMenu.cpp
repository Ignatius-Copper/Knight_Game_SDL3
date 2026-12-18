#include "MainMenu.h"
#include<SDL3_image/SDL_image.h>

MainMenu::MainMenu(SDL_Renderer* ren, const char* pathTextureForButton, const char* pathPickupTextureBanner, const char* backgroundImage, const char* Exit, const char* gamerules, const char* Banner, const char* result, const char* panel)
{
	render = ren;
	//для инициализации текстур
	textureButton = IMG_LoadTexture(render, pathTextureForButton);
	textureBanner = IMG_LoadTexture(render, pathPickupTextureBanner);
	textureBackground = IMG_LoadTexture(render, backgroundImage);
	GameRules = IMG_LoadTexture(render, gamerules);
	ExitButton = IMG_LoadTexture(render, Exit);
	Banners = IMG_LoadTexture(render, Banner);
	Result_Texture = IMG_LoadTexture(render, result);
	author_texture = IMG_LoadTexture(render, panel);
	// задний фон
	srcMainBackground = { 0,0,6600.f,3600.0f };
	destMainBackground = { 0,0,2000.f,1300.f };
	//баннер с названием игры
	destMainMenu = { 750,200,450,200 };
	srcMainMenu = { 0,0,190.0f,80.0f };
	//Кнопка игры
	destRulesButton = { 870,550,200,100 };
	srcMainMenuButton = { 0, 0, 190.0f, 80.0f };
	destMainMenuButton = { 870,450,200,100 };
	//Выход из игры
	destExitButton = { 870,750,200,100 };


	destBanner = { 340.0f, 10.0f,1200,1200 };
	scrBanner = { 0, 0, 194.0f, 194.0f };

	destRes = { 870,645,200,100 };

	destAuthorPanel = { 1280, 0, 700, 100 };
	srcAuthorPanel = { 0,0,190.0f,80.0f };

}

MainMenu::~MainMenu()
{
	if (mainSufrace) SDL_DestroySurface(mainSufrace);
	if (mainSufraceButton) SDL_DestroySurface(mainSufraceButton);
	if (textureBackground) SDL_DestroyTexture(textureBackground);
	if (textureButton) SDL_DestroyTexture(textureButton);
	if (textureBanner) SDL_DestroyTexture(textureBanner);
	if (BannerText) SDL_DestroyTexture(BannerText);
	if (mainTextureButton) SDL_DestroyTexture(mainTextureButton);
	if (ExitButton)SDL_DestroyTexture(ExitButton);
	if (ExitSufrace) SDL_DestroySurface(ExitSufrace);
	mainSufrace = nullptr;
	mainSufraceButton = nullptr;
}

void MainMenu::draw()
{
	SDL_RenderTexture(render, textureBackground, &srcMainBackground, NULL);
	SDL_RenderTexture(render, textureBanner, &srcMainMenu, &destMainMenu);
	SDL_RenderTexture(render, textureButton, &srcMainMenu, &destMainMenuButton);
	SDL_RenderTexture(render, Result_Texture, &srcMainMenu, &destRes);
	SDL_RenderTexture(render, BannerText, NULL, &destText);
	SDL_RenderTexture(render, ExitButton, &srcMainMenu, &destExitButton);
	SDL_RenderTexture(render, GameRules, &srcMainMenu, &destRulesButton);
	SDL_RenderTexture(render, ExitRenderText, NULL, &destTextExit);
	SDL_RenderTexture(render, mainTextureButton, NULL, &destTextButton);
	SDL_RenderTexture(render, GameRulesText1, NULL, &destRulesText);
	SDL_RenderTexture(render, buttonResults, NULL, &destResult);
	SDL_RenderTexture(render, author_texture, &srcAuthorPanel, &destAuthorPanel);
	SDL_RenderTexture(render, authorTexture, NULL, &destAuthor);


}

void MainMenu::drawRules()
{
	SDL_RenderTexture(render, textureBackground, &srcMainBackground, NULL);
	destRules = { 870,1050,200,100 };
	SDL_RenderTexture(render, textureButton, &srcMainMenu, &destRules);
	SDL_RenderTexture(render, Rules_Texture, NULL, &destRulesForText);
	SDL_RenderTexture(render, Banners, &scrBanner, &destBanner);
	SDL_RenderTexture(render, Rules_Texture_Text, NULL, &destText_Rules);
	SDL_RenderTexture(render, author_texture, &srcAuthorPanel, &destAuthorPanel);
	SDL_RenderTexture(render, authorTexture, NULL, &destAuthor);

}


void MainMenu::update()
{
}
void MainMenu::ButtonText(TTF_Font* font, TTF_Font* fontText)
{
	GameNamed = "Knight Queast";
	mainSufrace = TTF_RenderText_Solid(font, GameNamed.c_str(), strlen(GameNamed.c_str()), mainColor);
	BannerText = SDL_CreateTextureFromSurface(render, mainSufrace);
	destText = { 850, 220, 250, 100 };
	//Текст для кнопки игры
	TextButton = "Play";
	mainSufraceButton = TTF_RenderText_Solid(font, TextButton.c_str(), strlen(TextButton.c_str()), mainColor);
	mainTextureButton = SDL_CreateTextureFromSurface(render, mainSufraceButton);
	destTextButton = { 920, 450, 100, 75 };
	//Текст для кнопки выхода
	TextForExit = "Exit";
	ExitSufrace = TTF_RenderText_Solid(font, TextForExit.c_str(), strlen(TextForExit.c_str()), mainColor);
	ExitRenderText = SDL_CreateTextureFromSurface(render, ExitSufrace);
	destTextExit = { 920, 750, 100, 75 };
	//Текст для кнопки Правила
	GameRulesText = "Rules";
	RulesSufrace = TTF_RenderText_Solid(font, GameRulesText.c_str(), strlen(GameRulesText.c_str()), mainColor);
	GameRulesText1 = SDL_CreateTextureFromSurface(render, RulesSufrace);
	destRulesText = { 920, 550, 100, 75 };

	Rules = "In Menu";
	Rules_Sufrase = TTF_RenderText_Solid(font, Rules.c_str(), strlen(Rules.c_str()), mainColor);
	Rules_Texture = SDL_CreateTextureFromSurface(render, Rules_Sufrase);
	destRulesForText = { 900, 1050, 140, 75 };
	Result = "Result";
	Result_Sufrase = TTF_RenderText_Solid(font, Result.c_str(), strlen(Result.c_str()), mainColor);
	buttonResults = SDL_CreateTextureFromSurface(render, Result_Sufrase);
	destResult = { 900, 650, 140, 75 };
	mainColor = { 0,0,0,0 };
	TTF_SetFontSize(fontText, 50.0f);
	author = "Ignatius Copper";
	authorSufrase = TTF_RenderText_Solid(fontText, author.c_str(), strlen(author.c_str()), mainColor);
	authorTexture = SDL_CreateTextureFromSurface(render, authorSufrase);
	text_author = (float)authorSufrase->w;
	text_author_1 = (float)authorSufrase->h;
	destAuthor = { 1350, 0, text_author, text_author_1 };

	//правила игры
	Text = R"(Game Rules: "Blind Collection"
Objective: Collect coins throughout the level and reach the castle to unlock it and escape.
Collecting Coins: Find and pick up the first coin on the map.
Invisibility Mode: As soon as you pick up the first coin, all remaining coins will become invisible.)";
	TTF_SetFontSize(fontText, 34.0f);
	Text_Sufrase = TTF_RenderText_Blended_Wrapped(fontText, Text.c_str(), 0, mainColor, 500);
	Rules_Texture_Text = SDL_CreateTextureFromSurface(render, Text_Sufrase);
	text_width = (float)Text_Sufrase->w;
	text_height = (float)Text_Sufrase->h;
	destText_Rules = { 700.0f, 250.0f, text_width,text_height };
	std::ifstream file("coins.txt");
	if (!file.is_open())
	{
		std::ofstream file("coins.txt");
		if (file.is_open()) {
			Result_text = "A knight records\n";
			file << Result_text;
			std::stringstream buffer;
			file.close();
		}
	}
	else {
		std::stringstream buffer;
		buffer << file.rdbuf();
		Result_text = buffer.str();
		file.close();
	}
	Result_Sufrase_text = TTF_RenderText_Blended_Wrapped(fontText, Result_text.c_str(), 0, mainColor, 500);
	Result_Texture_text = SDL_CreateTextureFromSurface(render, Result_Sufrase_text);
	result_h = (float)Result_Sufrase_text->w;
	result_w = (float)Result_Sufrase_text->h;
	destResult_text = { 700.0f, 250.0f, result_h,result_w };
}

void MainMenu::drawResults()
{
	SDL_RenderTexture(render, textureBackground, &srcMainBackground, NULL);
	destRules = { 870,1050,200,100 };
	SDL_RenderTexture(render, textureButton, &srcMainMenu, &destRules);
	SDL_RenderTexture(render, Rules_Texture, NULL, &destRulesForText);
	SDL_RenderTexture(render, Banners, &scrBanner, &destBanner);
	SDL_RenderTexture(render, Result_Texture_text, NULL, &destResult_text);
	SDL_RenderTexture(render, author_texture, &srcAuthorPanel, &destAuthorPanel);
	SDL_RenderTexture(render, authorTexture, NULL, &destAuthor);

}

