#include "Engine.h"

bool Engine::Init()
{
	if (!SDL_Init(SDL_INIT_VIDEO))
	{
		SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Error", "SDL_Init() : Failed to initiate video library.", NULL);
		return false;
	}
	if (!SDL_Init(SDL_INIT_AUDIO))
	{
		SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Error", "SDL_Init() : Failed to initiate audio library.", NULL);
		return false;
	}

	this->window = SDL_CreateWindow("Engine", 800, 600, 0);
	if (this->window == NULL)
	{
		SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Error", "SDL_Init() : Failed to initiate the window.", NULL);
		return false;
	}

	this->renderer = SDL_CreateRenderer(this->window, NULL);
	if (this->renderer == NULL)
	{
		SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, "Error", "SDL_Init() : Failed to initiate the renderer.", NULL);
		return false;
	}

	this->sprite_heart.LoadImageFromFile(this->renderer, "Assets/heart.png");

	// > Return true if everything initiated.
	return true;
}

void Engine::Input()
{
	while (SDL_PollEvent(&this->event))
	{
		if (this->event.type == SDL_EVENT_QUIT) this->LoopQuit();
	}
}

void Engine::Update()
{

}

void Engine::Draw()
{
	SDL_RenderClear(this->renderer);

	sprite_heart.Draw(this->renderer);

	SDL_RenderPresent(this->renderer);
	SDL_UpdateWindowSurface(this->window);
}

void Engine::Loop()
{
	Uint64 now = SDL_GetTicks();
	Uint64 last = 0;
	Uint64 accumulator = 0;

	for (;;)
	{
		this->Input();

		now = SDL_GetTicks();
		accumulator = now - last;
		if (accumulator > frame_time)
		{
			this->Update();
			this->Draw();

			last = now;
		}

		if (this->quit) break;
	}

	this->Destroy();
}

void Engine::LoopQuit(int code)
{
	this->quit = true;
	this->quit_code = code;
}

void Engine::Destroy()
{
	SDL_DestroyRenderer(this->renderer);
	SDL_DestroyWindow(this->window);

	SDL_Quit();
}
