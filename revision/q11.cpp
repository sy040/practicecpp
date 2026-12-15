#include<iostream>
#include<vector>
#include<algorithm>
#include<numeric>
using namespace std;
int main(){
    vector<int>v;
    int i,n,h,l,sm,avg,sch;
    for(i=0;i<5;i++){
        cin>>n;
        v.push_back(n);
    }
    for(int x:v){
        cout<<x<<" ";
    }
    cout<<endl;
    h=*max_element(v.begin(),v.end());
    l=*min_element(v.begin(),v.end());
    cout<<"Largest: "<<h<<" Smallest: "<<l<<endl;
    sm=accumulate(v.begin(),v.end(),0);
    avg=(double)sm/v.size();
    cout<<"Average: "<<avg<<endl;
    sort(v.begin(),v.end());
    for(int x:v){
        cout<<x<<" ";
    }
    cout<<endl;
    cout<<"Enter marks that want to be searched: ";
    cin>>sch;
    auto f=find(v.begin(),v.end(),sch);
    if(f!=v.end()){
        cout<<"Element exists.";
    }
    else{
        cout<<"Element does not exists.";
    }
}