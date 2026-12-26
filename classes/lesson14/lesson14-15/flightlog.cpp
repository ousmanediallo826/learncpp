#include <iostream>
#include <string>

class FlightLog
{
public:
    FlightLog(const std::string& id) : flightId{ id }
    { std::cout << "  [built " << flightId << "]\n"; }

    FlightLog(const FlightLog& other) : flightId{ other.flightId }
    { std::cout << "  [copied " << flightId << "]\n"; }

private:
    std::string flightId;
};

FlightLog makeLog()   { return FlightLog{ "AA100" }; }                
FlightLog makeNamed() { FlightLog log{ "BA200" }; return log; }      

int main()
{
    std::cout << "1\n";  FlightLog a{ FlightLog{ "DL300" } };  
    std::cout << "2\n";  FlightLog b{ makeLog() };              
    std::cout << "3\n";  FlightLog c{ makeNamed() };           
    std::cout << "4\n";  FlightLog d{ a };               
}