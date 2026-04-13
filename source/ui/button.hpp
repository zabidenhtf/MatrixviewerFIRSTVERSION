// MatViewer App 2025

#ifndef BUTTON_H
#define BUTTON_H

#include "SDL2/SDL.h"
#include <iostream>

using namespace std;

class Button{
	public:
		Button(const int width, const int height);
		void render(SDL_Renderer *renderer);
		void update();
	private:
		SDL_Rect button;
		bool IsSelected = false;
};

#endif
