#include <iostream>
#include <cstdint>
#include <string>
#include <string_view>


// Step 1: the enums and the struct
enum class SatState { nominal, safeMode, maneuvering, deorbited };

enum class Alert : std::uint8_t {  none = 0, low = 1, medium = 2, critical = 3 };

enum class Command { enterSafeMode, resume, deorbit };

struct Satellite 
{
    std::string name{};
    Satellite* next{ nullptr };
    int id{};
    int batteryPercent{};
    int altitudeKm{};
    SatState state{SatState::nominal};
    Alert alert{Alert::none};
};


// Step 2: two toString functions

std::string_view toString(SatState state)
{
    switch (state)
    {
        case SatState::nominal: return "NOMINAL";
        case SatState::safeMode: return "SAFE_MODE";
        case SatState::maneuvering: return "MANEUVERING";
        case SatState::deorbited: return "DEORBITED";

    }
    return "???";
}

std::string_view toString(Alert alert)
{
    switch (alert)
    {
        case Alert::none: return "NONE";
        case Alert::low: return "LOW";
        case Alert::medium: return "MEDIUM";
        case Alert::critical: return "CRITICAL";
    }
    return "???";
}


// Step 3: printSatellite(const Satellite& s)

void printSatellite(const Satellite& s)
{
    std::cout << " " << s.id << " " << s.name << "   battery=" << s.batteryPercent <<"%" << "  alt=" << s.altitudeKm 
    << "km  " <<  toString(s.state) << "  alert=" << toString(s.alert) << '\n';
}


// Step 5: printConstellation(const Satellite* first)

void  printConstellation(const Satellite* first)

{

    std::cout << "Constellation:\n";

    const Satellite* current = first;

    while(current != nullptr)
    {
        printSatellite(*current);
        current = current->next;
    }
}


// Step 6: alerts from the battery
void updateAlert(Satellite& s)
{
    if(s.batteryPercent < 15)
    {
        s.alert = Alert::critical;
    }
    else if (s.batteryPercent < 30)
    {
        s.alert = Alert::medium;
    }
    else if (s.batteryPercent < 50)
    {
        s.alert = Alert::low;
    }
    else {
        s.alert = Alert::none;
    }
}

void updateAllAlerts(Satellite* first)
{
    Satellite* current = first;

    while(current != nullptr)
    {
        updateAlert(*current);
        current = current->next;
    }
}

// Step 7: Satellite* findSatellite(Satellite* first, int id)

Satellite* findSatellite(Satellite* first, int id)
{
    Satellite* current = first;

    while(current != nullptr)
    {
        if(current->id == id)
        {
            return current;
            
        }
        current = current->next;
    }
    return nullptr;
}

// Step 8: bool sendCommand(Satellite& s, Command c)
bool sendCommand(Satellite& s, Command c)
{
    if (s.state == SatState::deorbited)
    {
        return false;
    }

    switch (c)
    {
        case Command::enterSafeMode:
            s.state = SatState::safeMode;
            return true;
        case Command::resume:
            if(s.state != SatState::safeMode)
            {
                return false;
            }
            s.state = SatState::nominal;
            return true;
        case Command::deorbit:
            s.state = SatState::deorbited;
            s.altitudeKm = 0;
            return true;
    }
    return false;
}


int countByState(const Satellite* first, SatState st)
{
    int count {0};
    const Satellite* current = first;
    while (current != nullptr)

    {
       if(current->state == st)
       {
        ++count;
       }
       current = current->next;
    }

    return count;
    
}

Alert worstAlert(const Satellite* first)
{
    Alert worst = Alert::none;
    const Satellite* current = first;

    while(current != nullptr)
    {
        if (static_cast<int>(current->alert) > static_cast<int>(worst))
        {
            worst = current->alert;
        }
        current = current->next;
    }

    return worst;

}

const Satellite* lowestBattery(const Satellite* first)
{
    const Satellite* best = nullptr;
    const Satellite* current = first;

    while (current != nullptr)
    {
        if (best == nullptr || current->batteryPercent < best->batteryPercent)
        {
            best = current;
        }
        current = current->next;
    }

    return best;
}


int main()
{
    Satellite s1{"ORBIT-1",  nullptr, 1, 92, 550};
    Satellite s2{"ORBIT-2",  nullptr, 2, 41, 550};
    Satellite s3{"ORBIT-3",  nullptr, 3, 12, 545};
    Satellite s4{"HUBBLE-5", nullptr, 4, 77, 560};

    // Link the constellation
    s1.next = &s2;
    s2.next = &s3;
    s3.next = &s4;

    // Update alerts across the whole constellation based on battery percentages
    updateAllAlerts(&s1);

    // 1. Initial constellation
    printConstellation(&s1);

    // 2. Commands & not-found test
    Satellite* target = findSatellite(&s1, 3);
    if (target != nullptr)
    {
        std::cout << target->name << " enter safe mode: " << sendCommand(*target, Command::enterSafeMode) << '\n';
    }

    target = findSatellite(&s1, 2);
    if (target != nullptr)
    {
        std::cout << target->name << " resume: " << sendCommand(*target, Command::resume) << '\n';
    }

    target = findSatellite(&s1, 4);
    if (target != nullptr)
    {
        std::cout << target->name << " deorbit: " << sendCommand(*target, Command::deorbit) << '\n';
        std::cout << target->name << " enter safe mode: " << sendCommand(*target, Command::enterSafeMode) << '\n';
    }

    target = findSatellite(&s1, 9);
    if (target == nullptr)
    {
        std::cout << "satellite 9 not found\n";
    }

    // 3. Updated constellation
    printConstellation(&s1);

    // 4. Summary
    std::cout << "Summary:\n";
    std::cout << "  nominal:   " << countByState(&s1, SatState::nominal) << '\n';
    std::cout << "  safe mode: " << countByState(&s1, SatState::safeMode) << '\n';
    std::cout << "  deorbited: " << countByState(&s1, SatState::deorbited) << '\n';
    std::cout << "  worst alert: " << toString(worstAlert(&s1)) << '\n';

    const Satellite* low = lowestBattery(&s1);
    if (low != nullptr)
    {
        std::cout << "  lowest battery: " << low->name
                  << " (" << low->batteryPercent << "%)\n";
    }

    return 0;
}
