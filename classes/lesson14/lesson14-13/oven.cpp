#include <iostream>
#include <string>


struct Settings
{
    int tempC{};
    int minutes{};
};

void bake(const Settings& s)
{
    std::cout << "baking at " << s.tempC << " C for " << s.minutes << " min." << '\n';
}

void boost(Settings& s) 
{
     s.tempC += 20;
    if(s.tempC > 440) {s.tempC = 440;}
    if(s.tempC < 0) {s.tempC = 0;}
   
}

int main()
{
    
    Settings pizza{ 440, 12 };
    boost(pizza);
    bake(pizza);  
    return 0;
}