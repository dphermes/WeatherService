#include "Weather.h"
#include <iostream>
#include <iomanip>

Weather::Weather(std::string city, double lon, double lat, double temperature,
    std::string weather, double windSpeed, int clouds)
    : city_(city), lon_(lon), lat_(lat), temperature_(temperature),
    weather_(weather), windSpeed_(windSpeed), clouds_(clouds)
{
}

void Weather::print() const
{
    std::cout << std::fixed;
    std::cout << "City: " << city_ << "\n";
    std::cout << "Coordinates: (" << std::setprecision(4) << lon_ << ", " << lat_ << ")\n";
    std::cout << "Temperature: " << std::setprecision(2) << temperature_ << " °C\n";
    std::cout << "Weather: " << weather_ << "\n";
    std::cout << "Wind speed: " << windSpeed_ << " m/s\n";
    std::cout << "Cloudiness: " << clouds_ << "%\n";
}