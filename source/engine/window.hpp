// MatViewer App 2025

#ifndef WINDOW_H
#define WINDOW_H

#include "SDL2/SDL.h"
#include "iostream"
#include "../ui/header.hpp"
using namespace std;

class GameWindow{
	public:
		GameWindow();
		~GameWindow();
		
		void init(const char* title, int xpos, int ypos, int width, int height);
		void handleEvents();
		void update();
		void render();
		void clean();

		bool running() {return isRunning;}
	private:
		bool isRunning;
		SDL_Window *window;
		SDL_Surface* screenSurface;
		SDL_Renderer *renderer;
		Header* head = new Header();
};

#endif
