#include<iostream>
using namespace std;

struct GFG{
    int G1;
    int G2;
    int G3;
};

int main(){
    GFG geek = {10, 20, 30};
    cout << "Geek 1: " << geek.G1 << endl;
    cout << "Geek 2: " << geek.G2 << endl;
    cout << "Geek 3: " << geek.G3 << endl;
}
