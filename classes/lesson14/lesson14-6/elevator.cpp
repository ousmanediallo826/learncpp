#include <iostream>



class Elevator
{
    public:
        void requestFloor(int floor)
        {
            if(floor < 0 || floor > 10) { return;}
            targetFloor = floor;
        }

        void step()
        {
            if(currentFloor < targetFloor)
            {
                currentFloor = currentFloor + 1;
            }
            else if (currentFloor > targetFloor) {currentFloor = currentFloor - 1;}
        }
        bool isMoving() const
        {
            return currentFloor != targetFloor;
        }

        int getCurrentFloor() const
        {
            return currentFloor;
        }
        int getPassengers() const
        {
            return passengers;
        }

        void board(int people)
        {
            if (people <= 0) { return; }
            if(passengers + people > capacity) { return; }
            passengers += people;
        }
        void leave(int people)
        {
            if(people <= 0) { return; }
            if(people > passengers) { return; }
            passengers -= people;
        }

    private:
        int currentFloor{ 0 };
        int targetFloor{ 0 };
        int passengers{ 0 };
        static constexpr int capacity{ 8 }; 
        static constexpr int topFloor{ 10 };
};


int main()
{
    std::cout << std::boolalpha;
    Elevator lift{};
    lift.requestFloor(3);
    lift.step();
    lift.requestFloor(15);
    lift.step();
    lift.requestFloor(0);
    lift.step();
    lift.step();
    lift.step();
    lift.board(5);
    lift.board(5);
    lift.leave(9);

    std::cout << "floor " << lift.getCurrentFloor() << ", moving " << lift.isMoving() << '\n';
}