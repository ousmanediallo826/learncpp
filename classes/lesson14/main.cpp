#include <iostream>

class Motor
{
    

    public:
        void setSpeed(int speed)
        {
            if(speed > 100) { speed = 100;}
            if(speed < -100) { speed =  -100;}
            speedPercent = speed;
        }

        int getSpeed() const 

        {
            // speedPercent = 0;
            return speedPercent;
        }

     
    private:
        int speedPercent{ 0 };

};

int main()
{
   Motor left{};
       left.setSpeed(40);
       std::cout << left.getSpeed();
}