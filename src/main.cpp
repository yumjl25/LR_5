#include <iostream>
#include "PerlinNoise.hpp"
#include "TerrainFactory.hpp"

int main() {
    PerlinNoise perlin(42);

    int width = 60;
    int height = 25;
    double scale = 0.1;

    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            double value = perlin.noise(
                x * scale,
                y * scale
            );

            Terrain* terrain = TerrainFactory::create(value);

            std::cout << terrain->getColor() << terrain->getSymbol();

            delete terrain;
        }

        std::cout << "\033[0m\n";
    }

    return 0;
}