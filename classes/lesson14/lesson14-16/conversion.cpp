class Meters
{
public:
    explicit Meters(double v) : value{ v } {}    
    double get() const { return value; }
private:
    double value;
};