#include <iostream>
#include <cstdint>
// constexpr int square(int x)
// {
//     return x * x;
// }

constexpr int degreesToTicks(int degrees, int ticksPerRev)
{
    if (ticksPerRev <= 0 || degrees == 0) return 0;
    return static_cast<int>((static_cast<std::int64_t>(degrees) * ticksPerRev) / 360);
}

constexpr int clampSpeed(int speed, int maxSpeed)
{
    if(maxSpeed <= 0)
    {
        return 0;
    }
    if(speed > maxSpeed)
    {
        return maxSpeed;
    }
    if (speed < -maxSpeed)
    {
        return -maxSpeed;
    }
    return speed;
}



static_assert(degreesToTicks(90, 360) == 90);
static_assert(degreesToTicks(90, 1024) == 256);
static_assert(degreesToTicks(360, 1024) == 1024);
static_assert(clampSpeed(150, 100) == 100);
static_assert(clampSpeed(-150, 100) == -100);
static_assert(clampSpeed(40, 100) == 40);


constexpr int power(int base, int exp)
{
    if(exp < 0) return 0;
    int result{1};
    for(int i = 1; i <= exp; ++i)
    {
        result *= base;
    }
    return result;
}
// int main()
// {
//     constexpr int area{ square(12) };

//     static_assert(square(12) == 144);

//     int n{};
//     std::cin >> n;
//     std::cout << area << ' ' << square(n) << '\n';
//     return 0;
// }