#include "algorithms.h"
#include "renderer.h"
#include "utils.h"
#include <algorithm>

void selectionSort(std::vector<int>& v, unsigned int len, SDL_Renderer* renderer, SDL_Window* window)
{
    if (len == 0) return;

    bool swapped = true;
    int max = -1;
    unsigned index = 0;

    for (unsigned int i = 0; i < len; i++)
    {
        if (!handleEvents(window, renderer)) return;
        if(max < v[i]) 
        {
            max = v[i];
            index = i;
        }
        
        // draw
        state(v, renderer, i, index);

        //show
        SDL_RenderPresent(renderer);
        SDL_Delay(100);
        
    }

    std::swap(v[len-1], v[index]);

    // draw
    state(v, renderer, len-1, index);
    SDL_Delay(10);
    
    selectionSort(v, len-1, renderer, window);

}