#include<iostream>
using namespace std;

class Student{
    public:
    static int count; // declaration of static data member

    Student(){
        count++;
    }
};

int Student::count = 0;

int main(){
    Student s1;
    Student s2;

    cout << "Number of students: " << Student::count << endl;
}