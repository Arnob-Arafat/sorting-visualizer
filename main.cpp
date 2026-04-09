#include <SDL2/SDL.h>
#include <vector>
#include <random>
#include <ranges>
#include <iostream>

#include "algorithms.h"
#include "utils.h"


int main(void)
{
    std::random_device rd;
    std::uniform_int_distribution d(1,99);
    std::vector<int> v;

    for (int i = 0; i < 100; i++)
    {
        v.push_back(d(rd));
    }

    SDL_Init(SDL_INIT_VIDEO);

    SDL_Window* window = nullptr;
    SDL_Renderer* renderer = nullptr;
    SDL_CreateWindowAndRenderer (
        100*10, 100*10, 0, 
        &window, &renderer);

    SDL_RenderSetScale(renderer, 10, 10);

    int mode = 1;
    std::cout << "Enter 1 for bubble sort 2 for selection sort: ";
    std::cin >> mode;

    if (mode == 1) bubbleSort(v, renderer, window);
    else selectionSort(v, v.size(), renderer, window);

    while (true)
    {
        if(!handleEvents(window, renderer)) break;
    }

    return 0;

}