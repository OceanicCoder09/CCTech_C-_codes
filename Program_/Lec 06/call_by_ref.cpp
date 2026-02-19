//int& is a reference parameter, it is an alias for the variable passed as an argument.
//int) is a value parameter, it is a copy of the variable passed as an argument.

#include<iostream>
using namespace std;

void swap(int&,  int&);

int main(){
    int a =10; 
    int b =15;

    cout<<"Before swap: a = "<< a << ", b = "<< b << endl;
    swap(a, b);
    cout<<"After swap: a = "<< a << ", b = "<< b << endl;
}
void swap(int& x, int& y){
    int temp = x;
    x = y;
    y = temp;
}