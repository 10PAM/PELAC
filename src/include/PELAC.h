/*
File: PELAC.h
About: Main header of PELAC calculator. Contains methods for running, computing, and outputting.
*/

// Required
#include <SDL3/SDL.h>

// Predefine
class Vec3;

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

// Static: Handles PELAC's mathematical operations
class PMath {

    // Methods
    static int add(int other) {}
    static int times(int other) {}
    static void calculate() {}

    // Call: PMath.Exp(1, 3);
    static int Exp(int p_number, int p_base) {
        for (int i = 0; i < p_base - 1; ++i) {
            p_number *= p_base;
        }
        return p_number;
    }
};

// 3D Vector class
class Vec3 {
public:
    float x;
    float y;
    float z;
    Vec3(float x, float y, float z) {
        this->x = x;
        this->y = y;
        this->z = z;
    };
    ~Vec3() {}
    Vec3& operator*=(float scalar) {
        this->x *= scalar;
        this->y *= scalar;
        this->z *= scalar;
        return *this;
    }
    int dot() {}
};

// Scaling Vec3: Vec3*=scaler;
Vec3 operator*(Vec3 vec, float scalar) {
    return vec *= scalar;
}

// Scaling Vec3: scalar*=Vec3;
Vec3 operator*(float scalar, Vec3 vec) {
    return vec *= scalar;
}

enum CustomEvents {
    processed = 0
};
