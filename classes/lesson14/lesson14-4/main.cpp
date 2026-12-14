#include <iostream>
#include <iomanip>

class Odometer 
{
    private:
        double totalKm{ 0 };
        int drives{ 0 };


    public:
        void drive(double km)
        {
            if (km <= 0) return;

            totalKm += km;
            drives += 1;
        }

        double getTotalKm() const 
        {
            return totalKm;
        }

        int getDrives() const 
        {
            return drives;
        }

        double averageDrivesKm() const 
        {
            if(drives <= 0) return 0.0;

            double average = totalKm / drives;
            return average;

        }

        bool needsMaintenance() const
        {
            if(totalKm >= 50)
            {
                return true;
            }
            return false;
        }

        
};

void printTrip(const Odometer& odo)
{
    std::cout << "Total km: " << odo.getTotalKm() << '\n';

    std::cout << "Total Drives: " << odo.getDrives() << '\n';

    std::cout << "Average Drives Km: " << odo.averageDrivesKm() << '\n';

    std::cout << "Does it need maintenance? " << odo.needsMaintenance() << '\n';
}


int main()
{
   std::cout << std::boolalpha;                       // bools print true/false, not 1/0
   std::cout << std::fixed << std::setprecision(1);

   Odometer odo{};
   std::cout << "Step 1\n";
   printTrip(odo);

   std::cout << "Step 2\n";
   odo.drive(12.5);
   odo.drive(-3.0);
   odo.drive(0.0);
   printTrip(odo);
}