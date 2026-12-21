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
	SDL_CreateWindowAndRenderer("Knight Adventure", 1900, 1200, 0, &window, &render);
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
	goldMine.push_back(new Resourse(render, { 326,   49 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 575,   49 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 1063,   33 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 1399,   33 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 144,  262 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 460,  369 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 747,  344 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 1025,  426 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 1284,  402 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 1820,  352 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 431,  672 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 738,  721 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 1130,  730 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 1379,  713 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 86,  984 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 948,  992 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 1720, 900 }, textureGold, texturePickup));
	goldMine.push_back(new Resourse(render, { 195,  785 }, textureGold, texturePickup));

	forest.push_back(new Tree(render, texture, 107, 98));
	forest.push_back(new Tree(render, texture, 139, 180));
	forest.push_back(new Tree(render, texture, 177, 74));
	forest.push_back(new Tree(render, texture, 220, 176));
	forest.push_back(new Tree(render, texture, 273, 107));
	forest.push_back(new Tree(render, texture, 307, 193));
	forest.push_back(new Tree(render, texture, 374, 94));
	forest.push_back(new Tree(render, texture, 421, 184));
	forest.push_back(new Tree(render, texture, 474, 119));
	forest.push_back(new Tree(render, texture, 536, 197));
	forest.push_back(new Tree(render, texture, 613, 90));
	forest.push_back(new Tree(render, texture, 680, 172));
	forest.push_back(new Tree(render, texture, 757, 107));
	forest.push_back(new Tree(render, texture, 833, 197));
	forest.push_back(new Tree(render, texture, 910, 98));
	forest.push_back(new Tree(render, texture, 977, 180));
	forest.push_back(new Tree(render, texture, 1063, 115));
	forest.push_back(new Tree(render, texture, 1149, 205));
	forest.push_back(new Tree(render, texture, 1236, 90));
	forest.push_back(new Tree(render, texture, 1322, 189));
	forest.push_back(new Tree(render, texture, 1399, 123));
	forest.push_back(new Tree(render, texture, 1485, 213));
	forest.push_back(new Tree(render, texture, 1571, 98));
	forest.push_back(new Tree(render, texture, 1648, 197));
	forest.push_back(new Tree(render, texture, 1734, 115));
	forest.push_back(new Tree(render, texture, 1720, 180));
	forest.push_back(new Tree(render, texture, 326, 254));
	forest.push_back(new Tree(render, texture, 359, 324));
	forest.push_back(new Tree(render, texture, 311, 393));
	forest.push_back(new Tree(render, texture, 345, 459));
	forest.push_back(new Tree(render, texture, 321, 525));
	forest.push_back(new Tree(render, texture, 364, 590));
	forest.push_back(new Tree(render, texture, 489, 316));
	forest.push_back(new Tree(render, texture, 556, 385));
	forest.push_back(new Tree(render, texture, 498, 459));
	forest.push_back(new Tree(render, texture, 575, 533));
	forest.push_back(new Tree(render, texture, 651, 344));
	forest.push_back(new Tree(render, texture, 709, 434));
	forest.push_back(new Tree(render, texture, 666, 525));
	forest.push_back(new Tree(render, texture, 881, 320));
	forest.push_back(new Tree(render, texture, 948, 393));
	forest.push_back(new Tree(render, texture, 900, 484));
	forest.push_back(new Tree(render, texture, 967, 566));
	forest.push_back(new Tree(render, texture, 1092, 336));
	forest.push_back(new Tree(render, texture, 1159, 426));
	forest.push_back(new Tree(render, texture, 1102, 516));
	forest.push_back(new Tree(render, texture, 1178, 590));
	forest.push_back(new Tree(render, texture, 1303, 311));
	forest.push_back(new Tree(render, texture, 1379, 402));
	forest.push_back(new Tree(render, texture, 1322, 492));
	forest.push_back(new Tree(render, texture, 1408, 582));
	forest.push_back(new Tree(render, texture, 1552, 328));
	forest.push_back(new Tree(render, texture, 1619, 418));
	forest.push_back(new Tree(render, texture, 1561, 508));
	forest.push_back(new Tree(render, texture, 1705, 369));
	forest.push_back(new Tree(render, texture, 1772, 459));
	forest.push_back(new Tree(render, texture, 1715, 557));
	forest.push_back(new Tree(render, texture, 86, 623));
	forest.push_back(new Tree(render, texture, 153, 668));
	forest.push_back(new Tree(render, texture, 220, 615));
	forest.push_back(new Tree(render, texture, 283, 672));
	forest.push_back(new Tree(render, texture, 326, 631));
	forest.push_back(new Tree(render, texture, 101, 730));
	forest.push_back(new Tree(render, texture, 72, 795));
	forest.push_back(new Tree(render, texture, 125, 852));
	forest.push_back(new Tree(render, texture, 201, 828));
	forest.push_back(new Tree(render, texture, 273, 861));
	forest.push_back(new Tree(render, texture, 335, 762));
	forest.push_back(new Tree(render, texture, 374, 836));
	forest.push_back(new Tree(render, texture, 498, 664));
	forest.push_back(new Tree(render, texture, 450, 762));
	forest.push_back(new Tree(render, texture, 527, 852));
	forest.push_back(new Tree(render, texture, 613, 721));
	forest.push_back(new Tree(render, texture, 680, 811));
	forest.push_back(new Tree(render, texture, 632, 910));
	forest.push_back(new Tree(render, texture, 814, 697));
	forest.push_back(new Tree(render, texture, 891, 787));
	forest.push_back(new Tree(render, texture, 843, 885));
	forest.push_back(new Tree(render, texture, 1015, 713));
	forest.push_back(new Tree(render, texture, 1092, 803));
	forest.push_back(new Tree(render, texture, 1044, 902));
	forest.push_back(new Tree(render, texture, 1226, 730));
	forest.push_back(new Tree(render, texture, 1293, 828));
	forest.push_back(new Tree(render, texture, 1360, 918));
	forest.push_back(new Tree(render, texture, 1485, 705));
	forest.push_back(new Tree(render, texture, 1561, 795));
	forest.push_back(new Tree(render, texture, 1513, 893));
	forest.push_back(new Tree(render, texture, 1667, 721));
	forest.push_back(new Tree(render, texture, 1743, 811));
	forest.push_back(new Tree(render, texture, 1710, 910));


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
		for (auto it = goldMine.begin(); it != goldMine.end(); ) {
			Resourse* gold = *it;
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
				it = goldMine.erase(it); 
			}
			else {
				++it;
			}
		}
		SDL_FRect playerDest = player->getCollider();
		SDL_FRect catsleDest = castle->getSize();
		SDL_FRect getHoverSize = castle->getHoverTextureSize();
		SDL_FRect result_castle;
		if (SDL_GetRectIntersectionFloat(&playerDest, &catsleDest, &result_castle)) {
			std::ofstream file("coins.txt", std::ios::app);
			if (file.is_open()) {
				file << "Knight records : " << characker << "\n";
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