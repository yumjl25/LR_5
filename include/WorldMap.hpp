#pragma once
#include "Terrain.hpp"
#include "PerlinNoise.hpp"

class WorldMap{
private:
    int width;
    int height;

    Terrain** cells;
    PerlinNoise perlin;

    void clear();
public:
    WorldMap(int width, int height, unsigned int seed);
    ~WorldMap();

    WorldMap(const WorldMap&) = delete;
    WorldMap& operator=(const WorldMap&) = delete;

    void generate(double scale);
    void draw() const;
    void drawLegend() const;
};