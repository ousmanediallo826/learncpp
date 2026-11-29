#include <iostream>
#include <cstdint>
#include <string_view>


enum class TrafficLight { red, yellow, green };

constexpr std::string_view toString(TrafficLight tr)
{
    switch (tr)
    {
        case TrafficLight::red:     return "RED";
        case TrafficLight::yellow:  return "YELLOW";
        case TrafficLight::green:   return "GREEN";
    }
    return "???";
}

TrafficLight next(TrafficLight light)
{
    switch (light)
    {
        case TrafficLight::green: return TrafficLight::red;
        case TrafficLight::yellow: return TrafficLight::green;
        case TrafficLight::red: return TrafficLight::yellow;
        

    }
    return TrafficLight::red;
}

int main()
{
    TrafficLight light{ TrafficLight::red};
    std::cout << toString(light) << '\n';
    light = next(light);
    std::cout << toString(light) << '\n';
    light = next(light);
    std::cout << toString(light) << '\n';
    light = next(light);
    std::cout << toString(light) << '\n';


}