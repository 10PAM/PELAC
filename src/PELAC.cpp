/*
Copyright 2026 - Piceno LLC.

SDL FLAGS {
// Subsystems
SDL_INIT_AUDIO => Audio device management, playback, and recording
SDL_INIT_VIDEO => Video subsystem for creating a window, interfacing with OpenGl,...
and recording
SDL_INIT_HAPTIC => Force feedback subsystem
SDLK_INIT_GAMECONTROLLER => Subsystem for supporting controller input devices

// Window Creation
SDL_WIINDOW_FULLSCREEN => Use full-screen mode
SDL_WINDOW_FULLSCREEN_DESKTOP => Use full-screen mode with current desktop resolution...
and ignores width/height params to SDL_CreateWindow
SDL_WINDOW_OPENGL => Support for OpenGL graphics library
SDL_WINDOW_RESIZABLE => Allows user to resize window
}
*/

#include <iostream>
#include <PELAC.h>

// PELAC's entry point
int main(int argc, char* argv[]) {
    PELAC pelac;
    bool successfulInitialization = pelac.initialize();
    if (successfulInitialization) {
        pelac.run();
    }
    pelac.exit();

    // PELAC Testing
    Vec3 vector(1, 2, 3);
    vector *= 9.0f;
    std::cout << "Vec3: " << vector.x << ", " << vector.y << ", " << vector.z << std::endl;
}

// Handles PELAC's cunstructing
PELAC::PELAC() {
    m_window = nullptr;
    m_running = true;
}

// Handles PELAC's destructing
PELAC::~PELAC() {

}

// Handles PELAC's start
bool PELAC::initialize() {
    bool additionalResult = SDL_Init(SDL_INIT_VIDEO);

    // SDL unable to link
    if (additionalResult == false) {
        SDL_Log("SDL Initialization failed: %s", SDL_GetError());
        return false;
    }

    // Creates the window prior to altering
    m_window = SDL_CreateWindow(
        "PELAC", // Title
        1024, // Window Width
        768, // Window height
        0 // Flags (0 => No flags set)
    );

    // Window creation error
    if (!m_window) {
        SDL_Log("SDL Window Creation Failed: %s", SDL_GetError());
        return false;
    }

    // Successfull start
    return true;
}

// Handle PELAC's exitting
void PELAC::exit() {
    SDL_DestroyWindow(m_window);
    SDL_Quit();
}

// Handle PELAC's run loop
void PELAC::run() {
    while (m_running) {
        processInput();
        update();
        generateOutput();
    }
}

// Handles user input via SDL
void PELAC::processInput() {
    SDL_Event event;

    while (SDL_PollEvent(&event)) {
        switch (event.type) {
        case SDL_EVENT_QUIT:
            m_running = false;
            break;
        }
    }

    const bool* state = SDL_GetKeyboardState(NULL);
    if (state[SDL_SCANCODE_ESCAPE]) {
        m_running = false;
    }
}

// Handles any updates
void PELAC::update() {

}

// Handles log outputting
void PELAC::generateOutput() {

}