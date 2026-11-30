#pragma once
#include "Terrain.hpp"

class TerrainFactory{
public:
    static Terrain* create(double value); 
};
