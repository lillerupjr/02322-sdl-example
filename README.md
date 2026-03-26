# Minimal SDL Rectangle Example

This repo is now reduced to the bare minimum needed to open an SDL window and draw one rectangle.

The main loop clears the screen, calls `rectangle_draw(renderer, &rectangle);`, and presents the frame.

## Files

- `src/main.c` creates the window, runs the event loop, and draws the rectangle.
- `src/rectangle.c` contains the rectangle rendering helper.
- `src/rectangle.h` defines the `Rectangle` struct and draw function.
- `vendored/SDL` contains the vendored SDL2 source used by CMake.

## Build

Open the project in CLion and run the `YukonSDL` target.

The app should open a window with a green background and one white rectangle.
# 02322-sdl-example
