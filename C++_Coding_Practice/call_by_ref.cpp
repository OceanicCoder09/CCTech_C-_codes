#include<iostream>
using namespace std;

template <typename T> T myMax(T a, T b){
    return (a > b) ? a : b;
}

int main(){
    cout << myMax<int>(3, 7) << endl; // Output: 7
    cout << myMax<double>(3.5, 2.5) << endl; // Output: 3.5
    cout << myMax<char>('g', 'e') << endl; // Output: 'g'

    return 0;
}