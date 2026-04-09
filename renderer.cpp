#include "renderer.h"

void state(std::vector<int>& v, 
    SDL_Renderer* renderer, 
    unsigned int red, unsigned int blue)
{
    unsigned int index = 0;
    for(int i : v)
    {
        if(index == red) SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);
        else if(index == blue) SDL_SetRenderDrawColor(renderer, 0, 0, 255, 255);
        else SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
        SDL_RenderDrawLine(renderer, index, 99, index, i);
        index += 1;
    }
}
