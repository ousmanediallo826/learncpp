#include <iostream>

class DroneBattery {
public:
    void drain(int amount) {
        if (amount <= 0 || percent <= 0) {
            return;
        }
        percent -= amount;
        if (percent < 0) {
            percent = 0;
        }
    }

    void charge(int amount) {
        if (amount < 0) {
            return;
        }
        percent += amount;
        if (percent > 100) {
            percent = 100;
        }
    }

    int getPercent() const {
        return percent;
    }

    bool canFly() const {
        return percent > 15;
    }

private:
    int percent{100};
};

int main() {
    DroneBattery battery;
    battery.drain(90);
    std::cout << "After drain: " << battery.getPercent()
              << "%, canFly: " << battery.canFly() << '\n';

    battery.charge(25);
    std::cout << "After charge: " << battery.getPercent()
              << "%, canFly: " << battery.canFly() << '\n';

    return 0;
}