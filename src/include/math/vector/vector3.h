#pragma once

// Predefine
class Vector3;

// 3D Vector class
class Vector3 {
public:
    float x;
    float y;
    float z;
    Vector3(float x, float y, float z);
    ~Vector3();
    Vector3& operator*=(float scalar) {
        this->x *= scalar;
        this->y *= scalar;
        this->z *= scalar;
        return *this;
    }
    int dot();
};