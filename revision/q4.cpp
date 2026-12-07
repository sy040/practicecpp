#include<iostream>
using namespace std;
int main(){
    int val=10;
    int *ptr=&val;
    cout<< val<<endl;
    cout<< &val<<endl;
    cout<<*ptr<<endl;

    *ptr=20;
    cout<<val;
}