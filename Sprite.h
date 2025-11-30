#pragma once

#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include "Math.h"

class Sprite
{
public:
	SDL_Texture* texture = nullptr;

	SDL_FRect dest_rect;	// > Position and size of the sprite on the screen.
	SDL_FRect src_rect;		// > Position and size in the texture file.

	SDL_FPoint origin{ 0, 0 };
	double angle = 90.0f;

	bool LoadImageFromFile(SDL_Renderer* renderer, const char* file_path);

	void Draw(SDL_Renderer* renderer);
	void Destroy();

	void SetPosition(float x, float y);
	void SetSize(float w, float h);
};

