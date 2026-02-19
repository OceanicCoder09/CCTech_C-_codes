#include<iostream>
using namespace std;    

int func_ret_by_ref(int& x){
    x++;
    return x;
}
int main(){
    int a =10;
    cout<<"Before function call: a = "<< a << endl;
    int result = func_ret_by_ref(a);
    cout<<"After function call: a = "<< a << ", result = "<< result << endl;
}
