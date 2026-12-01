#include <iostream>

struct Task 
{
    int id{};
    int priority{};
    Task* next{ nullptr };
};


int main()
{
    Task task1{1, 2};
    Task task2{2, 4, &task1};
    Task task3{3, 8, &task2};
    Task task4{4, 10, &task3};

    Task* current{&task4};

    while(current != nullptr)
    {
        std::cout << "Task " << current->id << " current priority " << current->priority << '\n';
        current = current->next;
    }

    
}