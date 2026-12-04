#include <iostream>
#include <string>
using namespace std;

template <class T>
class Data {
    T value;

public:
    void getData(T v) {
        value = v;
    }

    void display() {
        cout << "Data: " << value << endl;
    }
};

int main() {
    Data<int> d1;
    Data<float> d2;
    Data<string> d3;

    d1.getData(10);
    d2.getData(25.5);
    d3.getData("Hello");

    d1.display();
    d2.display();
    d3.display();

    return 0;
}