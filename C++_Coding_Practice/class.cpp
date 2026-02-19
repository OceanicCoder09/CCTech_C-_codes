#include<iostream>
using namespace std;

class Student{
    public:
    string name;
    int age;

    void diplay(){
        cout<<name << " " << age;
    }
};

int main(){
    Student s;
    s.name = "Sarthak";
    s.age = 21;

    s.diplay();
}