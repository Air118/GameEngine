#include "Engine.h"

int main(int argc, char **argv[])
{
	Engine engine;

	if (!engine.Init()) engine.LoopQuit(1);
	else engine.Loop();

	return engine.quit_code;
}