#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v;
    int i,x;
    for(i=0;i<5;i++){
        cout<<"Enter "<<i+1<<"th value: ";
        cin>>x;
        v.push_back(x);
    }
    int l=v[0],s=v[0];
    for(i=0;i<v.size();i++){
        if(v[i]>=l){
            l=v[i];
        }
        if(v[i]<s){
            s=v[i];
        }
    }
    cout<<"Largest: "<<l<<" Smallest: "<<s;

}