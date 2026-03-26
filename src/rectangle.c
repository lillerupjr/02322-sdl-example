#include "rectangle.h"

void rectangle_draw(SDL_Renderer *renderer, const Rectangle *rectangle) {
    SDL_SetRenderDrawColor(renderer,
                           rectangle->color.r,
                           rectangle->color.g,
                           rectangle->color.b,
                           rectangle->color.a);
    SDL_RenderFillRect(renderer, &rectangle->bounds);
}
