/*
File: PELAC.h
About: Main header of PELAC calculator. Contains methods for running, computing, and outputting.
*/
#pragma once

// Required
#include <SDL3/SDL.h>
#include <math/PMath.h>

// Static; Contains main methods
class PELAC {
public:
    PELAC();
    ~PELAC();
    bool initialize();
    void run();
    void exit();
private:
    // PELAC's main loop methods
    void processInput();
    void update();
    void generateOutput();

    // SDL Window
    SDL_Window* m_window;
    bool m_running;
};

enum CustomEvents {
    processed = 0
};
