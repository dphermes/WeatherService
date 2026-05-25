#include <iostream>
#include "JsonService.h"

int main()
{
    setlocale(LC_ALL, "Russian");

    try
    {
        JsonService js;
        Weather w = js.getWeather("weather.json");
        w.print();
    }
    catch (const std::exception& ex)
    {
        std::cerr << "Ошибка: " << ex.what() << std::endl;
        return 1;
    }

    return 0;
}