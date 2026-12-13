#include<iostream>
#include<vector>
using namespace std;
int main(){
    int i,x,sum=0,avg;
    int n=5;
    vector<int>v;
    for(i=0;i<5;i++){
        cout<<"Enter "<<i+1<<"th value: ";
        cin>>x;
        v.push_back(x);
    }
    for(x=0;x<v.size();x++){
        sum+=v[x];
    }
    cout<<"Sum of values: "<<sum<<endl;
    avg=sum/v.size();
    cout<<"Average is: "<<avg<<endl;
}