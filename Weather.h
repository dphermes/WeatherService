#pragma once
#include <string>

class Weather
{
public:
    Weather(std::string city, double lon, double lat, double temperature,
        std::string weather, double windSpeed, int clouds);

    void print() const;

    // Геттеры (по желанию)
    std::string getCity() const { return city_; }
    double getTemperature() const { return temperature_; }

private:
    std::string city_;
    double lon_;
    double lat_;
    double temperature_;
    std::string weather_;
    double windSpeed_;
    int clouds_;
};