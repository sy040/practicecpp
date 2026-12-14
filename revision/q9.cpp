#include<iostream>
#include<vector>
#include<algorithm>
#include<numeric>
using namespace std;
int main(){
    int x,n,s,avg,f;
    vector<int>v={4, 3, 6, 2, 1,3,5};
    sort(v.begin(),v.end());
    for(x=0;x<v.size();x++){
        cout<<v[x]<<" ";
    }
    cout<<endl;
    reverse(v.begin(),v.end());
    cout<<"Second largest: "<<v[1]<<endl;
    cout<<"Enter value whose occurance we need to find: ";
    cin>>n;
    cout<<n<<" occurce: "<<count(v.begin(),v.end(),n)<<" times"<<endl;
    s=accumulate(v.begin(),v.end(),0);
    avg=s/v.size();
    cout<<"Sum of all elements: "<<s<<" and the average: "<<avg<<endl;
    cout<<"Enter value which we have to find: ";
    cin>>f;
    auto fe=find(v.begin(),v.end(),f);
    if(fe!=v.end()){
        cout<<"Found";
    }
    else{
        cout<<"Not found";
    }
    return 0;
}