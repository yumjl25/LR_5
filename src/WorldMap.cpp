#include "WorldMap.hpp"
#include "TerrainFactory.hpp"
#include <iostream>
#include <stdexcept>

using namespace std;

WorldMap::WorldMap(int width, int height, unsigned int seed) : width(width), height(height), cells(nullptr), perlin(seed) {
    if (width <= 0 || height <= 0 || width > 500 || height > 500){
        throw std::invalid_argument("Invalid map size");
    }

    cells = new Terrain*[width * height]();
}

void WorldMap::clear(){
    for (int i = 0; i < width * height; i++){
        delete cells[i];
        cells[i] = nullptr;
    }
}

WorldMap::~WorldMap(){
    clear();
    delete[] cells;
}

void WorldMap::generate(double scale){
    if(!(scale > 0.0  && scale <= 1.0)){
        throw std::invalid_argument("Invalid scale");
    }

    clear();

    for (int y = 0; y < height; y++){
        for (int x = 0; x < width; x++){
            double value = perlin.noise(x * scale, y * scale);
            int index = y * width + x;
            cells[index] = TerrainFactory::create(value);
        }
    }
}

void WorldMap::draw() const {
    cout << '+';

    for (int i = 0; i < width * 2; i++){
        cout << '-';
    }

    cout << "+\n";

    for (int y = 0; y < height; y++){
        cout << '|';

        for (int x = 0; x < width; x++){
            int index = y * width + x;
            Terrain* terrain = cells[index];

            if (terrain != nullptr) {
                cout << terrain->getColor() << "  ";
            } else {
                cout << "\033[0m  ";
            }
        }
        cout << "\033[0m|\n";
    }

    cout << '+';

    for (int i = 0; i < width * 2; i++){
        cout << '-';
    }

    cout << "+\n";
}

void WorldMap::drawLegend() const {
    Water water;
    Desert desert;
    Plains plains;
    Forest forest;
    Mountain mountain;

    cout << "\nLegend:\n";

    cout << water.getColor() << "  \033[0m Water\n";

    cout << desert.getColor() << "  \033[0m Desert\n";

    cout << plains.getColor() << "  \033[0m Plains\n";

    cout << forest.getColor() << "  \033[0m Forest\n";

    cout << mountain.getColor() << "  \033[0m Mountain\n";
}