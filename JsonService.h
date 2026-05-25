#pragma once
#include "Service.h"

class JsonService : public Service
{
public:
    virtual Weather getWeather(std::string filename) override;
    virtual ~JsonService() {}
};