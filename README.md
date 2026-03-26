# Minimal SDL Rectangle Example

This repo is now reduced to the bare minimum needed to open an SDL window and draw one rectangle.

The main loop clears the screen, calls `rectangle_draw(renderer, &rectangle);`, and presents the frame.

The setup is CLion-first and cross-platform:

- Windows: open in CLion and use the bundled MinGW toolchain
- macOS: open in CLion and accept Apple Command Line Tools if prompted
- Linux: open in CLion and use your system GCC or Clang

SDL2 is vendored inside this repo, so you do not need to install SDL manually.

## Files

- `src/main.c` creates the window, runs the event loop, and draws the rectangle.
- `src/rectangle.c` contains the rectangle rendering helper.
- `src/rectangle.h` defines the `Rectangle` struct and draw function.
- `vendored/SDL` contains the vendored SDL2 source used by CMake.

## Build

Open the project in CLion and run the `YukonSDL` target.

The app should open a window with a green background and one white rectangle.

### Windows

1. Install CLion.
2. Open this project folder in CLion.
3. In CLion, make sure the toolchain is set to **Bundled MinGW**.
4. Press **Run**.

### macOS

1. Install CLion.
2. Open this project folder in CLion.
3. If macOS asks to install Apple Command Line Tools, accept the prompt.
4. Press **Run**.

### Linux

1. Install CLion.
2. Make sure `gcc` or `clang` is installed on your system.
3. Open this project folder in CLion.
4. Press **Run**.

## C Version and Build Environment

This example uses the **C11 standard**.

### Why does this matter?

C is not a single fixed language. It has multiple versions, such as:

- C89 / C90
- C99
- C11

Different compilers may default to different versions. That can cause confusing errors if your code uses features that are not enabled by default.

### What we use in this project

This project explicitly compiles with:

```bash
-std=c11 -Wall -Wextra -pedantic
```

This gives:

- consistent behavior across systems
- access to modern C features
- useful warnings to help catch mistakes early

### Why we chose C11

We chose C11 because:

- it is widely supported on major platforms
- it avoids older language restrictions
- it is simple enough for beginners
- it works well with SDL2

### Common problem this avoids

Without specifying a standard, a compiler might default to an older version like C89.

That can cause errors such as:

- `bool` not recognized
- variable declarations not allowed inside loops
- unexpected compiler warnings or behavior

### If something does not compile

Check:

- Is CLion configuring the CMake project successfully?
- Does your compiler support C11?
- Are you using the expected CLion toolchain for your platform?
