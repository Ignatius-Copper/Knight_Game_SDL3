#include "Game.h"
Game::Game()
{
}
Game::~Game()
{
}
SDL_AppResult Game::SDL_AppInit()
{
	SDL_Init(SDL_INIT_VIDEO);
	TTF_Init();
	SDL_CreateWindowAndRenderer("Dragon Queat", 2000, 1300, 0, &window, &render);
	font = TTF_OpenFont("assets/Fonts/MedievalSharp-Regular.ttf", 64);
	fontMenu = TTF_OpenFont("assets/Fonts/MedievalSharp-Regular.ttf", 64);
	fontText = TTF_OpenFont("assets/Fonts/CormorantUnicase-Light.ttf", 64);
	player = new Player(render, "assets/Tiny Swords (Update 010)/Factions/Knights/Troops/Warrior/Blue/Warrior_Blue.png", font);
	background_texture = IMG_LoadTexture(render, "assets/Tiny Swords (Update 010)/Terrain/Ground/Tilemap_Flat.png");
	texture = IMG_LoadTexture(render, "assets/Tiny Swords (Update 010)/Resources/Trees/Tree.png");
	textureGold = IMG_LoadTexture(render, "assets/Tiny Swords (Update 010)/Resources/Resources/G_Idle.png");
	texturePickup = IMG_LoadTexture(render, "assets/Tiny Swords (Update 010)/Resources/Resources/G_Spawn.png");
	mainMenu = new MainMenu(render, "assets/Tiny Swords (Update 010)/UI/Buttons/Button_Blue_3Slides.png", "assets/Tiny Swords (Update 010)/UI/Ribbons/Ribbon_Blue_3Slides.png", "assets/fantasy-castle-and-city-1776848310XuK.jpg", "assets/Tiny Swords (Update 010)/UI/Buttons/Button_Red_3Slides.png", "assets/Tiny Swords (Update 010)/UI/Buttons/Button_Hover_3Slides.png", "assets/Tiny Swords (Update 010)/UI/Banners/Banner_Connection_Up.png", "assets/Tiny Swords (Update 010)/UI/Buttons/Button_Disable_3Slides.png", "assets/Tiny Swords (Update 010)/UI/Banners/Carved_9Slides.png");
	castle = new Castle(render, "assets/Tiny Swords (Update 010)/Factions/Knights/Buildings/Castle/Castle_Blue.png");
	mainMenu->ButtonText(fontMenu, fontText);
	goldMine.push_back(new Resourse(render, { 340,  60 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 600,  60 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 1110, 40 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 1460, 40 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 150,  320 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 480,  450 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 780,  420 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 1070, 520 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 1340, 490 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 1900, 430 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 450,  820 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 770,  880 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 1180, 890 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 1440, 870 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 90,   1200 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 990,  1210 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 1900, 1220 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 200,  920 }, textureGold, texturePickup));
	forest.push_back(new Tree(render, texture, 112, 120));
	forest.push_back(new Tree(render, texture, 145, 220));
	forest.push_back(new Tree(render, texture, 185, 90));
	forest.push_back(new Tree(render, texture, 230, 215));
	forest.push_back(new Tree(render, texture, 285, 130));
	forest.push_back(new Tree(render, texture, 320, 235));
	forest.push_back(new Tree(render, texture, 390, 115));
	forest.push_back(new Tree(render, texture, 440, 225));
	forest.push_back(new Tree(render, texture, 495, 145));
	forest.push_back(new Tree(render, texture, 560, 240));
	forest.push_back(new Tree(render, texture, 640, 110));
	forest.push_back(new Tree(render, texture, 710, 210));
	forest.push_back(new Tree(render, texture, 790, 130));
	forest.push_back(new Tree(render, texture, 870, 240));
	forest.push_back(new Tree(render, texture, 950, 120));
	forest.push_back(new Tree(render, texture, 1020, 220));
	forest.push_back(new Tree(render, texture, 1110, 140));
	forest.push_back(new Tree(render, texture, 1200, 250));
	forest.push_back(new Tree(render, texture, 1290, 110));
	forest.push_back(new Tree(render, texture, 1380, 230));
	forest.push_back(new Tree(render, texture, 1460, 150));
	forest.push_back(new Tree(render, texture, 1550, 260));
	forest.push_back(new Tree(render, texture, 1640, 120));
	forest.push_back(new Tree(render, texture, 1720, 240));
	forest.push_back(new Tree(render, texture, 1810, 140));
	forest.push_back(new Tree(render, texture, 1900, 220));
	forest.push_back(new Tree(render, texture, 340, 310));
	forest.push_back(new Tree(render, texture, 375, 395));
	forest.push_back(new Tree(render, texture, 325, 480));
	forest.push_back(new Tree(render, texture, 360, 560));
	forest.push_back(new Tree(render, texture, 335, 640));
	forest.push_back(new Tree(render, texture, 380, 720));
	forest.push_back(new Tree(render, texture, 510, 385));
	forest.push_back(new Tree(render, texture, 580, 470));
	forest.push_back(new Tree(render, texture, 520, 560));
	forest.push_back(new Tree(render, texture, 600, 650));
	forest.push_back(new Tree(render, texture, 680, 420));
	forest.push_back(new Tree(render, texture, 740, 530));
	forest.push_back(new Tree(render, texture, 695, 640));
	forest.push_back(new Tree(render, texture, 920, 390));
	forest.push_back(new Tree(render, texture, 990, 480));
	forest.push_back(new Tree(render, texture, 940, 590));
	forest.push_back(new Tree(render, texture, 1010, 690));
	forest.push_back(new Tree(render, texture, 1140, 410));
	forest.push_back(new Tree(render, texture, 1210, 520));
	forest.push_back(new Tree(render, texture, 1150, 630));
	forest.push_back(new Tree(render, texture, 1230, 720));
	forest.push_back(new Tree(render, texture, 1360, 380));
	forest.push_back(new Tree(render, texture, 1440, 490));
	forest.push_back(new Tree(render, texture, 1380, 600));
	forest.push_back(new Tree(render, texture, 1470, 710));
	forest.push_back(new Tree(render, texture, 1620, 400));
	forest.push_back(new Tree(render, texture, 1690, 510));
	forest.push_back(new Tree(render, texture, 1630, 620));
	forest.push_back(new Tree(render, texture, 1780, 450));
	forest.push_back(new Tree(render, texture, 1850, 560));
	forest.push_back(new Tree(render, texture, 1790, 680));
	forest.push_back(new Tree(render, texture, 90, 760));
	forest.push_back(new Tree(render, texture, 160, 815));
	forest.push_back(new Tree(render, texture, 230, 750));
	forest.push_back(new Tree(render, texture, 295, 820));
	forest.push_back(new Tree(render, texture, 340, 770));
	forest.push_back(new Tree(render, texture, 105, 890));
	forest.push_back(new Tree(render, texture, 75, 970));
	forest.push_back(new Tree(render, texture, 130, 1040));
	forest.push_back(new Tree(render, texture, 210, 1010));
	forest.push_back(new Tree(render, texture, 285, 1050));
	forest.push_back(new Tree(render, texture, 350, 930));
	forest.push_back(new Tree(render, texture, 390, 1020));
	forest.push_back(new Tree(render, texture, 520, 810));
	forest.push_back(new Tree(render, texture, 470, 930));
	forest.push_back(new Tree(render, texture, 550, 1040));
	forest.push_back(new Tree(render, texture, 640, 880));
	forest.push_back(new Tree(render, texture, 710, 990));
	forest.push_back(new Tree(render, texture, 660, 1110));
	forest.push_back(new Tree(render, texture, 850, 850));
	forest.push_back(new Tree(render, texture, 930, 960));
	forest.push_back(new Tree(render, texture, 880, 1080));
	forest.push_back(new Tree(render, texture, 1060, 870));
	forest.push_back(new Tree(render, texture, 1140, 980));
	forest.push_back(new Tree(render, texture, 1090, 1100));
	forest.push_back(new Tree(render, texture, 1280, 890));
	forest.push_back(new Tree(render, texture, 1350, 1010));
	forest.push_back(new Tree(render, texture, 1420, 1120));
	forest.push_back(new Tree(render, texture, 1550, 860));
	forest.push_back(new Tree(render, texture, 1630, 970));
	forest.push_back(new Tree(render, texture, 1580, 1090));
	forest.push_back(new Tree(render, texture, 1740, 880));
	forest.push_back(new Tree(render, texture, 1820, 990));
	forest.push_back(new Tree(render, texture, 1890, 1110));

	return SDL_AppResult();
}
SDL_AppResult Game::SDL_AppEvent(SDL_Event* event)
{
	int numkeys;
	const bool* state = SDL_GetKeyboardState(&numkeys);

	switch (event->type)
	{
	case SDL_EVENT_QUIT:
		return SDL_APP_SUCCESS;
		break;
	default:
		break;
	case SDL_EVENT_MOUSE_BUTTON_DOWN:
		if (event->type == SDL_EVENT_MOUSE_BUTTON_DOWN) {
			if (Rules != true && Result != true) {
				if (Play == false) {
					if (event->button.button == SDL_BUTTON_LEFT) {
						SDL_FPoint clickPoint = { event->button.x, event->button.y };
						SDL_FRect destMainMenuButton1 = { 870,450,200,100 };
						if (SDL_PointInRectFloat(&clickPoint, &destMainMenuButton1)) {
							Play = true;
						}

					}
				}

				if (event->type == SDL_EVENT_MOUSE_BUTTON_DOWN) {
					if (Play == false) {
						if (event->button.button == SDL_BUTTON_LEFT) {
							SDL_FPoint clickPoint = { event->button.x, event->button.y };
							SDL_FRect destExitButton = { 870,750,200,100 };
							if (SDL_PointInRectFloat(&clickPoint, &destExitButton)) {
								return SDL_APP_SUCCESS;
							}

						}
					}
				}
				if (event->type == SDL_EVENT_MOUSE_BUTTON_DOWN) {
					if (Play == false) {
						if (event->button.button == SDL_BUTTON_LEFT) {
							SDL_FPoint clickPoint = { event->button.x, event->button.y };
							SDL_FRect destRes = { 870,645,200,100 };
							if (SDL_PointInRectFloat(&clickPoint, &destRes)) {
								Result = true;
							}

						}
					}
				}
				if (event->type == SDL_EVENT_MOUSE_BUTTON_DOWN) {
					if (Play == false) {
						if (event->button.button == SDL_BUTTON_LEFT) {
							SDL_FPoint clickPoint = { event->button.x, event->button.y };
							SDL_FRect destRulesText = { 920, 550, 100, 75 };
							if (SDL_PointInRectFloat(&clickPoint, &destRulesText)) {
								Rules = true;
							}

						}
					}
				}
			}
			if (Rules != false) {
				if (event->button.button == SDL_BUTTON_LEFT) {
					SDL_FPoint clickPoint = { event->button.x, event->button.y };
					SDL_FRect destRules = { 870,1050,200,100 };
					if (SDL_PointInRectFloat(&clickPoint, &destRules)) {
						Rules = false;
					}
				}
			}
			if (Result != false) {
				if (event->button.button == SDL_BUTTON_LEFT) {
					SDL_FPoint clickPoint = { event->button.x, event->button.y };
					SDL_FRect destRules = { 870,1050,200,100 };
					if (SDL_PointInRectFloat(&clickPoint, &destRules)) {
						Result = false;
					}
				}
			}
		}
		break;
	}
	if (state[SDL_SCANCODE_ESCAPE]) {
		Play = false;
	}
	if (Play == true) {
		player->handleEvents(event);
	}
	return SDL_APP_CONTINUE;
}

SDL_AppResult Game::SDL_AppIterate()
{
	if (Play == false) {
		SDL_SetRenderDrawColor(render, 0, 0, 255, 255);
		SDL_RenderClear(render);
		mainMenu->draw();
		if (Rules == true) {
			mainMenu->drawRules();
		}
		if (Rules != true and Result == true) {
			mainMenu->drawResults();
		}

	}
	else {
		SDL_FRect srcRect = { 20, 20, 140.0f, 140.0f };
		SDL_RenderTextureTiled(render, background_texture, &srcRect, 1.0f, NULL);
		for (Resourse* gold : goldMine) {
			gold->update();
			gold->draw();
			SDL_FRect playerDest = player->getDest();
			SDL_FRect goldDest = gold->getDest();
			SDL_FRect getHoverSize = gold->getHoverTextureSize();
			SDL_FRect result;
			if (SDL_GetRectIntersectionFloat(&playerDest, &goldDest, &result)) {
				if (result.w >= getHoverSize.w && result.h >= getHoverSize.h) {
					gold->setPickuped(true);
				}
			}
			if (gold->pickupAnimPlay()) {
				player->addMoney(gold->getMoney());
				characker += 50;
				delete gold;
				gold = nullptr;
			}
		}
		SDL_FRect playerDest = player->getCollider();
		SDL_FRect catsleDest = castle->getSize();
		SDL_FRect getHoverSize = castle->getHoverTextureSize();
		SDL_FRect result_castle;
		if (SDL_GetRectIntersectionFloat(&playerDest, &catsleDest, &result_castle)) {
			std::ofstream file("coins.txt", std::ios::app);
			if (file.is_open()) {
				file << "Coins collected: " << characker << "\n";
				file.close();
			}
			Play = false;
			player->setPosition(0, 0);
		}
		player->update();
		player->draw();
		castle->draw();
		for (Tree* tree : forest) {
			if (!tree) continue;
			tree->update();
			tree->draw();
			SDL_FRect playerDest = player->getCollider();
			SDL_FRect treeDest = tree->getCollider();
			SDL_FRect result;
			if (SDL_GetRectIntersectionFloat(&playerDest, &treeDest, &result)) {
				float playerLegsX = playerDest.x + playerDest.w / 2.0f;
				float playerLegsY = playerDest.y + playerDest.h / 2.0f;
				float treeCenterX = treeDest.x + treeDest.w / 2.0f;
				float treeCenterY = treeDest.y + treeDest.h / 2.0f;
				float newPlayerX = player->getDest().x;
				float newPlayerY = player->getDest().y;
				float padding = 0.1f;
				if (result.w < result.h) {
					if (playerLegsX < treeCenterX) {
						newPlayerX -= (result.w + padding);
					}
					else {
						newPlayerX += (result.w + padding);
					}
				}
				else {
					if (playerLegsY < treeCenterY) {
						newPlayerY -= (result.h + padding);
					}
					else {
						newPlayerY += (result.h + padding);
					}
				}
				player->setPosition(newPlayerX, newPlayerY);
			}
		}
	}
	SDL_RenderPresent(render);
	SDL_Delay(16);
	return SDL_APP_CONTINUE;
}
void Game::SDL_AppQuit(SDL_AppResult result)
{
}