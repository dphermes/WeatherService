#include "Weather.h"
#include <iostream>

Weather::Weather(std::string city, double lon, double lat, double temperature,
    std::string weather, double windSpeed, int clouds)
    : city_(city), lon_(lon), lat_(lat), temperature_(temperature),
    weather_(weather), windSpeed_(windSpeed), clouds_(clouds)
{
}

void Weather::print() const
{
    std::cout << "Город: " << city_ << "\n"
        << "Координаты: (" << lon_ << ", " << lat_ << ")\n"
        << "Температура: " << temperature_ << " °C\n"
        << "Погода: " << weather_ << "\n"
        << "Скорость ветра: " << windSpeed_ << " м/с\n"
        << "Облачность: " << clouds_ << "%\n";
}