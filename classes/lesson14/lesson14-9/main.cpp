#include <iostream>
#include <string>
class Satellite 
{
    public:
        Satellite(const std::string& satName, int id)
        {
            name = satName;
            noradId = id;

        }
        const std::string& getName() const { return name; }
        int getNoradId() const { return noradId; }

    private:
        std::string name{};
        int noradId{};
};

Satellite iss{ "ISS", 25544 };

int main()
{
    return 0;
}