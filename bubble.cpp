#include "algorithms.h"
#include "renderer.h"
#include "utils.h"
#include <algorithm>

void bubbleSort(std::vector<int>& v, SDL_Renderer* renderer, SDL_Window* window)
{
    bool swapped = true;
    for (unsigned int i = 0; i < v.size() - 1; i++)
    {
        swapped = false;
        for (unsigned int j = 0; j < v.size() - 1 - i; j++)
        {
            if (!handleEvents(window, renderer)) return;
            if (v[j] > v[j+1]) 
            {
                std::swap(v[j], v[j+1]);
                swapped = true;
            }

            // draw
            state(v, renderer, j, j+1);

            //show
            SDL_Delay(10);
        }
        if(!swapped) break;
    }
}