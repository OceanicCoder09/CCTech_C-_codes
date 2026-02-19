#include<iostream>
#include<algorithm>
using namespace std;    
int main(){
    int data [] = {5, 2, 9, 1, 5, 6};
    sort(data, data + 6); 
    for(int i=0; i<6; i++){
        cout << data[i] << " ";
    }   
}
