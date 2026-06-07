#include <iostream>
#include <iomanip>
#include <windows.h>
#include "JsonService.h"
#include "XmlService.h"

int main()
{
    try
    {
        JsonService js;
        Weather wJson = js.getWeather("weather.json");
        std::cout << "From JSON:\n";
        wJson.print();

        XmlService xs;
        Weather wXml = xs.getWeather("weather.xml");
        std::cout << "\nFrom XML:\n";
        wXml.print();
    }
    catch (const std::exception& ex)
    {
        std::cerr << "Error: " << ex.what() << std::endl;
        return 1;
    }
    return 0;
}