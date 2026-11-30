#include "TerrainFactory.hpp"

Terrain* TerrainFactory::create(double value){
    if (value < -0.25) {
        return new Water();
    }

    if (value < -0.1) {
        return new Desert();
    }

    if (value < 0.2) {
        return new Plains();
    }

    if (value < 0.4) {
        return new Forest();
    }

    return new Mountain();
}
