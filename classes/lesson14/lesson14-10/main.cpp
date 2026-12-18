#include <iostream>
#include <string>

class Thermostat
{
    public:
        Thermostat(double target, const std::string& room)
        : targetC { target } , roomName{ room }
        {

        }
    private:
        double targetC{};
        std::string roomName{};
};