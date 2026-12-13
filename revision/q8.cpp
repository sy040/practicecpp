#include<iostream>
#include<vector>
#include<utility>
using namespace std;
int main(){
    vector<pair<int,int> >stu;
    int i,rn,m;
    for(i=0;i<5;i++){
        cout<<"Enter roll no and marks for student "<<i+1;
        cin>>rn;
        cin>>m;
        stu.push_back({rn, m});
    }
    for(i=0;i<5;i++){
        cout<<"Roll no and Marks for student "<<i+1<<stu[i].first<<", "<<stu[i].second;
    }
}