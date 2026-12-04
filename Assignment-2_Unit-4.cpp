#include <iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int emp1 = 101, emp2 = 102;
    float priority1 = 2.5, priority2 = 4.5;
    char room1 = 'A', room2 = 'B';

    cout << "Before Swapping:" << endl;
    cout << "Employee IDs: " << emp1 << " " << emp2 << endl;
    cout << "Priorities: " << priority1 << " " << priority2 << endl;
    cout << "Rooms: " << room1 << " " << room2 << endl;

    swapValues(emp1, emp2);
    swapValues(priority1, priority2);
    swapValues(room1, room2);

    cout << "\nAfter Swapping:" << endl;
    cout << "Employee IDs: " << emp1 << " " << emp2 << endl;
    cout << "Priorities: " << priority1 << " " << priority2 << endl;
    cout << "Rooms: " << room1 << " " << room2 << endl;

    return 0;
}