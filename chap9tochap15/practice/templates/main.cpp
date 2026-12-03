#include <iostream>

template <typename T>
constexpr T clampValue(T value, T low, T high)
{
     return (value < low) ? low : (value > high) ? high : value;
};

static_assert(clampValue('m', 'a', 'f') == 'f');  
static_assert(clampValue(150, 0, 100) == 100); 
static_assert(clampValue(-5.5, -1.0, 1.0) == -1.0);
static_assert(clampValue(42, 0, 100) == 42);

int main() {
    return 0;
}