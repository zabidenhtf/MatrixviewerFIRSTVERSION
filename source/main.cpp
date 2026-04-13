// MatViewer App 2025

#include "engine/window.hpp"
#include "settings.h"
using namespace set;

int main() {
    GameWindow* window = new GameWindow();
    window->init("Game Window", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, set::width, set::height);
    while (window->running()) {
        window->handleEvents();
        window->update();
        window->render();
    }

    window->clean();
    delete window;
    return 0;
}

