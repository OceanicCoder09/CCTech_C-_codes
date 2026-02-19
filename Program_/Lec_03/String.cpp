// string type i C++ standard library

#include <iostream>
#include <string>
using namespace std;

int main(){
    string str1 = "Hello";
    string str2 = "World";
    string str3 = str1 + " " + str2; // concatenation of strings
    cout<<str3<<endl;

    string str4 = "Hello";
    if(str1 == str4){ // comparing strings
        cout<<"str1 and str4 are equal"<<endl;
    } else {
        cout<<"str1 and str4 are not equal"<<endl;
    }

    return 0;
}
