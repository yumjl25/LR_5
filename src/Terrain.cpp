#include "Terrain.hpp"

char Water::getSymbol() const {
    return '~';
}

const char* Water::getColor() const {
    return "\033[48;5;25m";
}

char Desert::getSymbol() const {
    return '.';
}

const char* Desert::getColor() const {
    return "\033[48;5;221m";
}


char Plains::getSymbol() const {
    return '+';
}

const char* Plains::getColor() const {
    return "\033[48;5;113m";
}


char Forest::getSymbol() const {
    return 'T';
}

const char* Forest::getColor() const {
    return "\033[48;5;22m";
}


char Mountain::getSymbol() const {
    return '^';
}

const char* Mountain::getColor() const {
    return "\033[48;5;250m";
}