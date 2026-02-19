#include<iostream>
using namespace std;

class Student{
    public:
    int age;

    Student(int a){
        age = a;
    }
    
    Student& operator=(const Student &s){
        age = s.age;
        cout << "Copy Assignment Called" << endl;
        return *this;
    }

};
int main(){
    Student s1(21);
    Student s2(18);

    s2 = s1;
    
}