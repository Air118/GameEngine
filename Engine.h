#pragma once

#include <SDL3/SDL.h>
#include "Sprite.h"

class Engine
{
public:
	SDL_Window* window;
	SDL_Renderer* renderer;
	SDL_Event event;

	bool quit = false;
	int quit_code = 0;

	// > Logic ticks
	float ticks_per_second = 60.0f;
	float tick_time = 1000.0f / ticks_per_second;

	// > Drawing ticks
	float frames_per_second = 60.0f;
	float frame_time = 1000.0f / frames_per_second;
	
	// > Test heart
	Sprite sprite_heart;

	bool Init();
	void Input();
	void Update();
	void Draw();

	void Loop();

	void LoopQuit(int code = 0);
	void Destroy();
};

