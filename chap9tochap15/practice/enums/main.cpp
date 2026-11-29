#include <iostream>
#include <cstdint>
#include <string_view>


enum class ReturnCode : std::uint8_t
{
    ok         = 0,
    warning   = 4,
    error      = 8,
    severe      = 12,
    critical   = 16,
};

constexpr std::string_view toString(ReturnCode rc)
{
    switch (rc)
    {
    case ReturnCode::ok:       return "OK";
    case ReturnCode::warning:  return "WARNING";
    case ReturnCode::error:    return "ERROR";
    case ReturnCode::severe:   return "SEVERE";
    case ReturnCode::critical: return "CRITICAL";
    }
    return "???";
}

bool isFailure(ReturnCode rc)
{
    return static_cast<int>(rc) >= static_cast<int>(ReturnCode::error);
}

int main()
{
    ReturnCode rc{ ReturnCode::severe };
    std::cout << "RC=" << static_cast<int>(rc) << " (" << toString(rc) << ")\n";
    std::cout << "failure? " << isFailure(rc) << '\n';
    std::cout << "size: " << sizeof(rc) << " byte\n";

    ReturnCode bad{ static_cast<ReturnCode>(7) };     // not a listed value
    std::cout << "RC=" << static_cast<int>(bad) << " (" << toString(bad) << ")\n";
    return 0;
}