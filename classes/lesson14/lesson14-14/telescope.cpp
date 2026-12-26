#include <iostream>
#include <string>

class StarCamera
{
    public:
        StarCamera(const std::string& n, double seconds)
        : name{ n }, exposureSec{ seconds }{}
        StarCamera(const StarCamera& other)                          
        : name{ other.name }, exposureSec{ other.exposureSec }       
        {                                                            
            std::cout << "  [copied " << name << "]\n";               
        }     

        void print() const 
        {
            std::cout << name << ": " << exposureSec << ".\n";
        }
    private:
        std::string name;
        double exposureSec;
};

void captureByValue(StarCamera c)
{
    c.print();
}

void captureByRef(const StarCamera& c)
{
    c.print();
}

int main()
{
    StarCamera orion{ "Orion-CCD", 30.0 };
    std::cout << "-- by value --\n";
    captureByValue(orion);
    std::cout << "-- by ref --\n";
    captureByRef(orion);

    return 0;
}