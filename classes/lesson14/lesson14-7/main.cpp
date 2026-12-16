#include <iostream>
#include <string>
class WeatherStation
{
    public:
        const std::string& getLog() const
        {
            return log;
        }

    private:
        std::string log{};
};