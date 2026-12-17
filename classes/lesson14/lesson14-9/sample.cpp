#include <iostream>
#include <string>
#include <cassert>

class SampleTube
{
    public:
        SampleTube(const std::string& lbl, double ml, double tempC)
        {
            assert(!lbl.empty() && "Label should not be empty.");
            assert(tempC != 4.0 || tempC != -8.0 && "These temperature is not allowed.");

            label = lbl;
            if (ml < 0.0)  { ml = 0.0; }
            if (ml > 15.0) { ml = 15.0; }
            volumeML = ml;
            storageC = tempC;
        }

        std::string getLabel() const 
        {
            return label;
        }
        double getVolume() const 
        {
            return volumeML;
        }
        double getStorage() const 
        {
            return storageC;
        }

        void withdraw(double ml)
        {
            if(volumeML <= 0) {return;}
            else { volumeML -= ml;}
        }

    private:
        std::string label{};
        double volumeML{};
        double storageC{};
};

int main()
{
    SampleTube a{ "BLOOD-17", 10.0, 4.0 };
    a.withdraw(3);
    std::cout << "Label:"  << a.getLabel() << " Volume:"  << a.getVolume() << '\n';
    SampleTube b{ "DNA-02", 40.0, -80.0 };
    std::cout << "Label:"  << b.getLabel() << " Volume:" << b.getVolume() << '\n';
}