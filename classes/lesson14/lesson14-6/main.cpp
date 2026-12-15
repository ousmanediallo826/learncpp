#include <iostream>
#include <string>

class Nozzle 
{
    public:
        std::string getSerialNumber() const 
        {
            return serialNumber;
        }
        double getCurrentC() const 
        {
            return currentC;
        }
        double getTargetC() const 
        {
            return targetC;
        }
        void setTargetC(double newTargetC)
        {
            if (newTargetC > 280 || newTargetC < 120) { return; }
            targetC = newTargetC;
        }
    private:
        std::string serialNumber{};
        double targetC{};
        double currentC{};
};

int main()
{
    Nozzle n{ "NZ-4471" };
    n.setTargetC(200.5);
std::cout << n.getTargetC();
}