#include "XmlService.h"
#include "pugixml.hpp"
#include <stdexcept>
#include <string>
#include <algorithm>

double safe_stod(const std::string& str) {
    std::string s = str;
    std::replace(s.begin(), s.end(), ',', '.');
    return std::stod(s);
}

Weather XmlService::getWeather(std::string filename)
{
    std::string full_path = "C:\\Users\\mark\\Desktop\\Введение в профессию\\Лаб7\\WeatherService\\x64\\Debug\\weather.xml";

    pugi::xml_document doc;
    pugi::xml_parse_result result = doc.load_file(full_path.c_str());
    if (!result)
        throw std::runtime_error("Ошибка загрузки XML: " + std::string(result.description()));

    pugi::xml_node current = doc.child("current");
    pugi::xml_node city_node = current.child("city");
    std::string city = city_node.attribute("name").as_string();

    pugi::xml_node coord_node = city_node.child("coord");
    double lon = safe_stod(coord_node.attribute("lon").as_string());
    double lat = safe_stod(coord_node.attribute("lat").as_string());

    double temperature = safe_stod(current.child("temperature").attribute("value").as_string());
    std::string weather = current.child("weather").attribute("value").as_string();
    double windSpeed = safe_stod(current.child("wind").child("speed").attribute("value").as_string());
    int clouds = current.child("clouds").attribute("value").as_int();

    return Weather(city, lon, lat, temperature, weather, windSpeed, clouds);
}