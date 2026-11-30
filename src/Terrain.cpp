#include "Terrain.hpp"

char Water::getSymbol() const {
    return '~';
}

const char* Water::getColor() const {
    return "\033[34m";
}

char Desert::getSymbol() const {
    return '.';
}

const char* Desert::getColor() const {
    return "\033[33m";
}


char Plains::getSymbol() const {
    return '+';
}

const char* Plains::getColor() const {
    return "\033[92m";
}


char Forest::getSymbol() const {
    return 'T';
}

const char* Forest::getColor() const {
    return "\033[32m";
}


char Mountain::getSymbol() const {
    return '^';
}

const char* Mountain::getColor() const {
    return "\033[37m";
}