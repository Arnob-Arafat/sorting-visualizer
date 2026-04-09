#ifndef RENDERER_H
#define RENDERER_H

#include <SDL2/SDL.h>
#include <vector>

void state(std::vector<int>& v, 
    SDL_Renderer* renderer, 
    unsigned int red, unsigned int blue);

#endif