#include "PerlinNoise.hpp"
#include <random>
#include <cmath>

PerlinNoise::PerlinNoise(unsigned int seed){
    for (int i = 0; i < 256; i++){
        permutation[i] = i;
    }

    std::mt19937 generator(seed);

    for (int i = 255; i > 0; i--){
        std::uniform_int_distribution<int> dist(0, i);
        int j = dist(generator);

        int temp = permutation[i];
        permutation[i] = permutation[j];
        permutation[j] = temp;
    }

    for (int i = 0; i < 256; i++){
        permutation[i + 256] = permutation[i];
    }
}

double PerlinNoise::fade(double t) const {
    return t * t * t * (t * (t * 6.0 - 15.0) + 10.0);
}

double PerlinNoise::lerp(double a, double b, double t) const {
    return a + t * (b - a);
}

double PerlinNoise::grad(int hash, double x, double y) const {
    switch(hash % 4){
        case 0:
            return x + y;
        case 1:
            return -x + y;
        case 2:
            return x - y;
        default:
            return -x - y;
    }
}

double PerlinNoise::noise(double x, double y) const {
    int X = static_cast<int>(std::floor(x)) & 255;
    int Y = static_cast<int>(std::floor(y)) & 255;

    x -= std::floor(x);
    y -= std::floor(y);

    double u = fade(x);
    double v = fade(y);

    int aa = permutation[permutation[X] + Y];
    int ab = permutation[permutation[X] + Y + 1];
    int ba = permutation[permutation[X + 1] + Y];
    int bb = permutation[permutation[X + 1] + Y + 1];

    double bottom = lerp(grad(aa, x, y), grad(ba, x - 1.0, y), u);
    double top = lerp(grad(ab, x, y - 1.0), grad(bb, x - 1.0, y - 1.0), u);

    return lerp(bottom, top, v);
}