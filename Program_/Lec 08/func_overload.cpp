#include <iostream>
using namespace std;

class Shape {
public:
    int Area(int side) {
        return side * side;
    }

    double Area(double radius) {
        return 3.14 * radius * radius;
    }
};

int main() {
    Shape obj;

    cout << "Area of square: " << obj.Area(5) << endl;
    cout << "Area of circle: " << obj.Area(2.5) << endl;

    return 0;
}