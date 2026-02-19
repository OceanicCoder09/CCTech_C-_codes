#include<iostream>
using namespace std;

int Add(int a = 10, int b = 20){
    return (a + b);
}

int main(){
    int x = 5;
    int y = 6;
    int z;

    z = Add(x,y);
    cout<<"The sum of "<< x <<" and "<< y <<" is: "<< z << endl;

    z = Add(x);
    cout<<"The sum of "<< x <<" and default value is: "<< z << endl;

    z = Add();
    cout<<"The sum of default values is: "<< z << endl; 
}