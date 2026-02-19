// case 1: Declaring a large array with size greater tha the size given by users in all of the cases  
// Hard code the maxumum size in code 
// Declare a manifest constant for the maximum size  

// case 2: Using malloc(new[]) to dynamically allocate space at run time for the array

#include <iostream>
using namespace std;    
#include <vector>
#define MAX 100

int main(){
    vector<int> arr(MAX); // case 1: using vector to declare a large array with size greater than the size given by users in all of the cases
    int count, sum=0;
    cin>>count;

    for(int i=0; i<count; i++){
        arr[i] = i;
        sum += arr[i];
    }
    cout<<" The sum of first "<< count <<" natural numbers is: "<< sum << endl; 
}

//resize the array
//int count
// vector<int> arr;
// arr.resize(count);


//strcmp, strcpy, strchr, strtok