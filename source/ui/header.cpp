// MatViewer App 2025

#include "header.hpp"

Header::Header() {
    std::cout << "Header size: " + std::to_string(hwidth) << std::endl;
    std::cout << "Header size: " + std::to_string(hheigth) << std::endl;
    main = {0, 0, hwidth, hheigth};
}

void Header::render(SDL_Renderer *renderer){
    	SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    	SDL_RenderFillRect(renderer, &main);
	close->render(renderer);
	close->update();
}
