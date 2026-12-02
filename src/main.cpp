#include <iostream>
#include <limits>
#include "WorldMap.hpp"

using namespace std;


void clearInput(){
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int main() {
    int choice;
    bool running = true;

    while (running){
        cout << "\nWORLD MAP GENERATOR\n";
        cout << "1. Generate map" << endl;
        cout << "0. Exit" << endl;
        cout << "Choice: ";

        if (!(cin >> choice)){
            if (cin.eof()){
                break;
            }

            clearInput();
            cout << "Invalid input" << endl;
            continue;
        }

        switch (choice){
            case 1: {
                int width, height;
                unsigned int seed;
                double scale;

                cout << "Enter width and height: ";

                if (!(cin >> width >> height)){
                    clearInput();
                    cout << "Invalid size" << endl;
                    break;
                }

                cout << "Enter seed: ";

                if (!(cin >> seed)){
                    clearInput();
                    cout << "Invalid seed" << endl;
                    break;
                }

                cout << "Enter scale (0 < scale <= 1): ";

                if (!(cin >> scale)){
                    clearInput();
                    cout << "Invalid scale" << endl;
                    break;
                }

                try{
                    WorldMap map(width, height, seed);

                    map.generate(scale);
                    map.draw();
                    map.drawLegend();

                }catch (const exception& e){
                    cout << "Error: " << e.what() << endl;
                }

                break;
            }

            case 0:
                running = false;
                cout << "Goodbye!" << endl;
                break;

            default:
                cout << "Unknown command" << endl;
                break;
        }
    }

    return 0;
}
