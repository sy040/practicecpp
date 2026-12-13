#include<iostream>
#include<vector>
using namespace std;
int main(){
    int i,x,y;
    int n=5;
    vector<int>v;
    for(i=0;i<5;i++){
        cout<<"Enter "<<i+1<<"th value: ";
        cin>>x;
        v.push_back(x);
    }
    for(y=0;y<v.size();y++){
        cout<<v[y]<<" ";
    }
}