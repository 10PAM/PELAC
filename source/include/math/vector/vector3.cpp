#include <math/vector/vector3.h>

Vector3::Vector3(float x, float y, float z) {
    this->x = x;
    this->y = y;
    this->z = z;
}

Vector3::~Vector3() {

}

int Vector3::dot() {
    return 0;
}

// Scaling Vector3: Vector3*=scaler;
Vector3 operator*(Vector3 vec, float scalar) {
    return vec *= scalar;
}

// Scaling Vector3: scalar*=Vector3;
Vector3 operator*(float scalar, Vector3 vec) {
    return vec *= scalar;
}