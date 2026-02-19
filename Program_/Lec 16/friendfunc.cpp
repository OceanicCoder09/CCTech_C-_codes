#include<iostream>
using namespace std;

class Test{
    private:
    int x;

    public:
    void setX(int a){
        x = a;
    }

    friend void display(Test t);
};

void display(Test t){
    cout << "The value of x is: " << t.x << endl;
}
int main(){
    Test t1;
    t1.setX(10);
    display(t1);

    return 0;
}