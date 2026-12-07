#include<iostream>
using namespace std;
int swap_byref(int &a, int &b){
    int c;
    cout<<"Before swap "<<a<<" , "<<b<<endl;
    c=a;
    a=b;
    b=c;
    cout<<"After swap "<<a<<" , "<<b;
}
int main(){
    int a,b;
    cout<<"Enter 1st and 2nd values: ";
    cin>>a>>b;
    swap_byref(a,b);
    return 0;
}