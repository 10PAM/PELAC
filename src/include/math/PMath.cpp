#include <math/PMath.h>

// Handles exponential math
float PMath::powerOf(float original, float exponent) {
    for (int i = 0; i < exponent - 1; ++i) {
        original *= original;
    }
    return original;
}