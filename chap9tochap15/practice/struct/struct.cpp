#include <iostream>

struct Point
{
    int x{ 0 };
    int y{ 0 };
};
void printPoint(const Point& p )
{
    std::cout << "(" << p.x << ", " << p.y << ")" << '\n';
}

Point midpoint(const Point& a, const Point& b)
{
   int midX{ (a.x + b.x) / 2 };
   int midY{ (a.y + b.y) / 2};
   return Point{midX, midY};
}

int main()
{
    Point t{1,2};
    printPoint(t);

    printPoint(midpoint(Point{ 0, 0 }, Point{ 10, 4 }));
    printPoint(midpoint(Point{ 1, 1 }, Point{ 2, 2 }));
}