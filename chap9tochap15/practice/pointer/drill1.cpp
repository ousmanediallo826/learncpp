#include <iostream>


struct Task
{
    int id{};
    int priority{};
    Task* next{ nullptr };
};
int main()
{
    Task a{1, 30};
    Task b{2, 5, &a};
    Task c{3, 10, &b};
    Task d{4, 25, &c};


    Task * current{&d};
    int totalPriority{0};
    int highestPriority{-1};
    int highestId{0};
    

    while (current != nullptr)
    {
        std::cout << "Task " << current->id << " priority " << current->priority << '\n';
        totalPriority += current->priority;
        if(current->priority > highestPriority){
            highestPriority = current->priority;
            highestId = current->id;
            
        }

       
        current = current->next;
    }
    std::cout << highestId << '\n';
    std::cout << "The task with the highest priority: " << highestPriority << '\n';

    std::cout <<"Total priority " << totalPriority << '\n';
}