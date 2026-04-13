// MatViewer App 2025

#include "window.hpp"

GameWindow::GameWindow(){}
GameWindow::~GameWindow(){}

void GameWindow::init(const char* title, int xpos, int ypos, int width, int height){
	int flags = 0;
	flags = SDL_WINDOW_BORDERLESS;

	if(SDL_Init(SDL_INIT_EVERYTHING) == 0)
	{
		std::cout << "Subsystems Initialised!" << std::endl;
	
		window = SDL_CreateWindow(title, xpos, ypos, width, height, flags);
		if(window){
			std::cout << "Window created" << std::endl;
		}

		renderer = SDL_CreateRenderer(window, -1, 0);
		if(renderer){
			SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
			std::cout << "Renderer created" << std::endl;
		}

		isRunning = true;
	} else {
		isRunning = false;
	}
}

void GameWindow::handleEvents(){
	SDL_Event event;
	SDL_PollEvent(&event);
	switch (event.type) {
		case SDL_QUIT:
			isRunning = false;
			break;

		default:
			break;
	}
}

void GameWindow::render(){
    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
    SDL_RenderClear(renderer);
    head->render(renderer);
    SDL_RenderPresent(renderer);
}


void GameWindow::clean(){
	SDL_DestroyWindow(window);
	SDL_DestroyRenderer(renderer);
	SDL_Quit();
	std::cout << "Cleaned" << std::endl;
}
void GameWindow::update(){

}
