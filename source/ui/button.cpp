// MatViewer App 2025

#include "button.hpp"

Button::Button(const int width, const int height) {
    button = {0, 0, width, height};
}

void Button::render(SDL_Renderer *renderer) {
    SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);
    SDL_RenderFillRect(renderer, &button);
}

void Button::update() {
    int mouseX, mouseY;
    Uint32 mouseState = SDL_GetMouseState(&mouseX, &mouseY);

    std::cout << "Mouse State: " << mouseState << " | X: " << mouseX << " Y: " << mouseY << std::endl;

    SDL_Rect mouseRect = {mouseX, mouseY, 1, 1};

    if (SDL_HasIntersection(&button, &mouseRect)) {
        std::cout << "Intersection detected!" << std::endl;
    }
}

