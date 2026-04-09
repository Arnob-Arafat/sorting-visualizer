#ifndef ALGORITHMS_H
#define ALGORITHMS_H

#include <vector>
#include <SDL2/SDL.h>

void bubbleSort(std::vector<int>& v, SDL_Renderer* renderer, SDL_Window* window);
void selectionSort(std::vector<int>& v, unsigned int len, SDL_Renderer* renderer, SDL_Window* window);

#endif