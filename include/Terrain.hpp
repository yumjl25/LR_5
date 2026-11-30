#pragma once

class Terrain{
public:
    virtual char getSymbol() const = 0;
    virtual const char* getColor() const = 0;
    virtual ~Terrain() = default;
};

class Water : public Terrain{
public:
    char getSymbol() const override;
    const char* getColor() const override;
};

class Desert : public Terrain{
public:
    char getSymbol() const override;
    const char* getColor() const override;
};

class Plains : public Terrain{
public:
    char getSymbol() const override;
    const char* getColor() const override;
};

class Forest : public Terrain{
public:
    char getSymbol() const override;
    const char* getColor() const override;
};

class Mountain : public Terrain{
public:
    char getSymbol() const override;
    const char* getColor() const override;
};