#include <iostream>

constexpr int maxSpeed{ 100 };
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

struct Robot { 
    int leftSpeed{}; 
    int rightSpeed{}; 
};

void setSpeed(Robot& r, int left, int right)
{
    left = clampSpeed(r.leftSpeed, maxSpeed);
    right = clampSpeed(r.rightSpeed, maxSpeed);
}

void setSpeed(Robot& r, int speed)
{
    
}