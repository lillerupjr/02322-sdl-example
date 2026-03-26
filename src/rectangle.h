#ifndef RECTANGLE_H
#define RECTANGLE_H

#include <SDL.h>

typedef struct {
    SDL_Rect bounds;
    SDL_Color color;
} Rectangle;

void rectangle_draw(SDL_Renderer *renderer, const Rectangle *rectangle);

#endif
