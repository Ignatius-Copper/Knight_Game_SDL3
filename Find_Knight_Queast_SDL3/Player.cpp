#include "Player.h"
#include<SDL3_image/SDL_image.h>
#include<stdio.h>
Player::Player(SDL_Renderer* render, std::string texture_path, TTF_Font* font) :render(render), font(font) {
	innitAnimation();
	lookAt.right = true;
	sizeSprite = 192;
	texture = IMG_LoadTexture(render, texture_path.c_str());
	dest = { 0,0,sizeSprite,sizeSprite };
	src = { 0,0,sizeSprite,sizeSprite };
	speed = 5;
	playerHUD = new PlayerHUD(render, font);
}
Player::~Player()
{
	SDL_DestroyTexture(texture);
}
void Player::draw() {
	SDL_RenderTextureRotated(render, texture, &src, &dest, 0, NULL, flip);
	playerHUD->draw();
}
void Player::setPosition(float x, float y)
{
	dest.x = x;
	dest.y = y;
}
void Player::addMoney(int addedMoney)
{
	money += addedMoney;
	playerHUD->SetMoney(money);
	playerHUD->update();
}
void Player::defineLook(const bool* key)
{
	if (key[SDL_SCANCODE_W]) {
		lookAt.top = true;
		lookAt.down = false;
		lookAt.left = false;
		lookAt.right = false;

	}
	if (key[SDL_SCANCODE_S]) {
		lookAt.top = false;
		lookAt.down = true;
		lookAt.left = false;
		lookAt.right = false;
	}
	if (key[SDL_SCANCODE_D]) {
		lookAt.top = false;
		lookAt.down = false;
		lookAt.left = false;
		lookAt.right = true;
	}
	if (key[SDL_SCANCODE_A]) {
		lookAt.top = false;
		lookAt.down = false;
		lookAt.left = true;
		lookAt.right = false;
	}
}
void Player::attackHandler()
{
	if (lookAt.top) {
		animationHandler.showAnimational(animationals.attack_top, src, sizeSprite);

	}
	if (lookAt.down) {
		animationHandler.showAnimational(animationals.attack_down, src, sizeSprite);

	}
	if (lookAt.left) {
		flip = SDL_FLIP_HORIZONTAL;
		animationHandler.showAnimational(animationals.attack_horizontal, src, sizeSprite);
	}
	if (lookAt.right) {
		flip = SDL_FLIP_NONE;
		animationHandler.showAnimational(animationals.attack_horizontal, src, sizeSprite);
	}
}
void Player::moveHandler(const bool* key)
{
	if (key[SDL_SCANCODE_W]) {
		dest.y -= speed;
		isWalk = true;
	}
	if (key[SDL_SCANCODE_S]) {
		dest.y += speed;
		isWalk = true;
	}
	if (key[SDL_SCANCODE_D]) {
		dest.x += speed;
		isWalk = true;
		flip = SDL_FLIP_NONE;
	}
	if (key[SDL_SCANCODE_A]) {
		dest.x -= speed;
		isWalk = true;
		flip = SDL_FLIP_HORIZONTAL;
	}
	if (isWalk) {
		animationHandler.showAnimational(animationals.walk, src, sizeSprite);
	}
	else {
		animationHandler.showAnimational(animationals.idle, src, sizeSprite);

	}
}
void Player::handleEvents(SDL_Event* event) {
	switch (event->type)
	{
	case SDL_EVENT_MOUSE_BUTTON_DOWN:
		switch (event->button.button) {
		case SDL_BUTTON_LEFT:
			isAttack = true;
			animationHandler.setcurrentIndex(0);
			break;
		default:
			break;
		}
		break;

	case SDL_EVENT_MOUSE_BUTTON_UP:
		switch (event->button.button) {
		case SDL_BUTTON_LEFT:
			isAttack = false;
			break;
		default:
			break;
		}

		break;
	default:
		break;
	}
}
void Player::update() {
	const bool* key = SDL_GetKeyboardState(NULL);
	isWalk = false;
	defineLook(key);
	if (isAttack) {
		attackHandler();

	}
	else {
		moveHandler(key);

	}
	if (dest.x < -60) {
		dest.x = -59;
	}
	if (dest.y < -60) {
		dest.y = -59;
	}
	if (dest.x + 120 > 2000) {
		dest.x = dest.x - 5;

	}
	if (dest.y + 120 > 1300) {
		dest.y = dest.y - 5;
	}
}
void Player::innitAnimation() {
	animationals.idle = { 6,0,100 };
	animationals.walk = { 6,1,100 };
	animationals.attack_horizontal = { 6,2,100 };
	animationals.attack_top = { 6,6,100 };
	animationals.attack_down = { 6,4,100 };
}
SDL_FRect Player::getCollider() {
	SDL_FRect collider;
	collider.w = dest.w * 0.10f;
	collider.h = dest.h * 0.65f;
	collider.x = dest.x + (dest.w - collider.w) / 2.0f;
	collider.y = dest.y + (dest.h - collider.h);
	return collider;
}