#include <iostream>
using namespace std;

class Parent {
protected:
    int x;
};

class Child : public Parent {
public:
    void setValue() {
        x = 10;
        cout << x;
    }
};

int main() {
    Child c;
    c.setValue();
}
