#pragma once
#include "Service.h"

class XmlService : public Service
{
public:
    virtual Weather getWeather(std::string filename) override;
    virtual ~XmlService() {}
};