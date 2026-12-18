/*
Copyright 2026 - Piceno LLC.
*/
#include <iostream>
#include <PELAC.h>

// PELAC's entry point
int main(int argc, char* argv[]) {

    // PELAC's initialization
    PELAC pelac;
    if (!pelac.initialize()) {
        pelac.exit();
        return -1;
    }
    pelac.run();
    pelac.exit();

    // PELAC Testing
    Vector3 vector(1, 2, 3);
    vector *= PMath::powerOf(9.0f, 2.0f);
    std::cout << "Vec3: " << vector.x << ", " << vector.y << ", " << vector.z << std::endl;
}