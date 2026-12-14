#include <iostream>
#include <string>

class Aircraft 
{
    public:
        void climb(double meters)
        {
            if (meters <= 0) return;
            altitudeM += meters;
        }

        void descend(double meters)
        {
             if (meters <=0) {return;}
             altitudeM -= meters;
             if (altitudeM < 0.0) { altitudeM = 0.0; }

        }
        double getAltitude() const 
        {
            return altitudeM;
        }
        std::string getCallsign() const
        {
            return callsign;
        }
        bool isTooCloseTo(const Aircraft& other) const
        {
            const double gap{ std::abs(altitudeM - other.altitudeM) };
            return gap < 300.0;
        }

        void setCallsign(const std::string& name)
            {
                callsign = name;
            }

    private:
        std::string callsign{};
        double altitudeM{ 0.0 };
};


int main ()
{


    std::cout << std::boolalpha;

    Aircraft af447{};
    af447.setCallsign("AF447");
    Aircraft ba212{};
    ba212.setCallsign("BA212");

    af447.climb(10000.0);
    ba212.climb(10500.0);
    std::cout << af447.getCallsign() << " at " << af447.getAltitude() << " m\n";
    std::cout << ba212.getCallsign() << " at " << ba212.getAltitude() << " m\n";
    std::cout << "too close? " << af447.isTooCloseTo(ba212) << '\n';

    return 0;

}