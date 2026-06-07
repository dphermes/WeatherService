#include "JsonService.h"
#include <fstream>
#include <stdexcept>
#include "json.hpp"

using json = nlohmann::json;

Weather JsonService::getWeather(std::string filename)
{
    std::string full_path = "C:\\Users\\mark\\Desktop\\Введение в профессию\\Лаб7\\WeatherService\\x64\\Debug\\weather.json";
    std::ifstream fin(full_path);
    if (!fin)
        throw std::runtime_error("Не удалось открыть JSON файл");

    json j;
    fin >> j;

    std::string city = j["name"];
    double lon = j["coord"]["lon"];
    double lat = j["coord"]["lat"];
    double temperature = j["main"]["temp"];
    std::string weather = j["weather"][0]["description"];
    double windSpeed = j["wind"]["speed"];
    int clouds = j["clouds"]["all"];

    return Weather(city, lon, lat, temperature, weather, windSpeed, clouds);
}