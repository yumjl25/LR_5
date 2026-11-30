CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -Iinclude

SRC = src/main.cpp \
      src/PerlinNoise.cpp \
      src/Terrain.cpp \
      src/TerrainFactory.cpp \
      src/WorldMap.cpp

TARGET = worldmap

all:
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all run clean