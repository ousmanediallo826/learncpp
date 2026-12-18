#include <iostream>
#include <string>


class Recipe
{
    public:
        Recipe(const std::string& n, int base, int wanted)
        : name{ n }, baseServing{ base }, serving{ wanted }, scale{ static_cast<double>(serving) / baseServing}
        {

        }
        double amountFor(double baseGrams) const
        {
            return baseGrams * scale;
        }
        const std::string& getName() const 
        {
            return name;
        }
        int getServings() const 
        {
            return serving;
        }
        double getScale() const 
        {
            return scale;
        }

    private:
        const std::string name;
        const int baseServing{};
        int serving{};
        double scale{};
};

int main()
{
    Recipe jollof{ "Jollof rice", 4, 10 };
    std::cout << jollof.getName() << '\n';
    std::cout << jollof.getScale() << '\n';
    std::cout << jollof.getServings() << '\n';
}
