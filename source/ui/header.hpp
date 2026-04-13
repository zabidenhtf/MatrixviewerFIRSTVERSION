// MatViewer App 2025

#ifndef HEADER_H
#define HEADER_H

#include "SDL2/SDL.h"
#include "button.hpp"
#include "../settings.h"
#include <iostream>
#include <cmath>

using namespace std;
using namespace set;

class Header {
public:
    Header();
    void render(SDL_Renderer *renderer);
    bool isleftbuttons = true;
private:
    int hwidth = set::width;
    int hheigth = set::headerheight;
    SDL_Rect main;
    Button* close = new Button(std::floor(hheigth*0.7),std::floor(hheigth*0.7));
};

#endif

