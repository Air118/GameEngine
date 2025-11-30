#include "Sprite.h"

bool Sprite::LoadImageFromFile(SDL_Renderer* renderer, const char* file_path)
{
	SDL_Surface* surface = IMG_Load(file_path);
	if (surface == NULL)
	{
		SDL_Log("Sprite::LoadImageFromFile() : IMG_Load() : Couldn't load a file. \nError: %s", SDL_GetError());
		return false;
	}

	this->texture = SDL_CreateTextureFromSurface(renderer, surface);
	SDL_DestroySurface(surface);
	if (this->texture == NULL)
	{
		SDL_Log("Sprite::LoadImageFromFile() : SDL_CreateTextureFromSurface() : Failed to create a texture from surface. \nError: %s", SDL_GetError());
		return false;
	}

	// > Query texture size.
	float w, h;
	SDL_GetTextureSize(this->texture, &w, &h);

	this->src_rect = SDL_FRect{ 0, 0, w, h };

	this->SetPosition(100.0f, 100.0f);
	this->SetSize(w, h);

	return true;
}

void Sprite::Draw(SDL_Renderer* renderer)
{
	if (this->texture == NULL)
	{
		return;
	}

	SDL_RenderTextureRotated(renderer, this->texture, &this->src_rect, &this->dest_rect, this->angle, &this->origin, SDL_FLIP_NONE);
}


void Sprite::Destroy()
{
	if (this->texture != NULL)
	{
		SDL_DestroyTexture(this->texture);
		this->texture = nullptr;
	}
}

void Sprite::SetPosition(float x, float y)
{
	this->dest_rect.x = x;
	this->dest_rect.y = y;
}
void Sprite::SetSize(float w, float h)
{
	this->dest_rect.w = w;
	this->dest_rect.h = h;
}