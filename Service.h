#pragma once
#include "Weather.h"
#include <string>

class Service
{
public:
    virtual Weather getWeather(std::string filename) = 0;
    virtual ~Service() {}
};