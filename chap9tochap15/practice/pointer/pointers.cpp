#include <iostream>
void addTen(int* s)
{
    if(s == nullptr)
    {
        return;
    }
    *s += 10;
}
struct Tasks 
{
    int uid{};
    int priorityies{};
    Tasks* next{ nullptr };
};
struct Task 
{
    int id{};
    int priority{};
};
void raisePriority(Task* t)
{
    if(t == nullptr)
    {
        return;
    }
    t->priority += 1;
}
int main()
{
    int x{ 5 };
    int y{ 9 };
    int* p{ &x };

    std::cout << "x holds " << x << " and lives at address " << &x << '\n';
    std::cout << "y holds " << y << " and lives at address " << &y << '\n';
    std::cout << "an int takes " << sizeof(x) << " bytes\n";

    std::cout << p << '\n';
    std::cout << &x << '\n';
    std::cout << *p << '\n';

    std::cout << "p before: " << p << '\n';
    *p = 20;
    std::cout << "p after:  " << p << '\n';
    std::cout << "x after:  " << x << '\n';


    // int* l{ nullptr };
    // std::cout << *l << '\n';


    int score{ 50 };
    addTen(&score);
    std::cout << score << '\n';

    Task t{ 7, 2 };
    Task* f{ &t };

    std::cout << f->priority << '\n';
    raisePriority(f);
    std::cout << f->priority << '\n';


    Tasks c{ 30, 1 };
    Tasks b{ 20, 5, &c };
    Tasks e{ 10, 3, &b };

    std::cout << "The next id: " << e.next->uid << '\n';
    std::cout << "The next id: " << e.next->next->uid << '\n';
    std::cout << "The next id: " << e.next->next->next << '\n';



    return 0;
}