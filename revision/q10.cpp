#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int i,n,a,l,s;
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr,arr+n);
    l=arr[n-1];
    s=-1;
    for(i=n-2;i>=0;i--){
        if(arr[i]!=l){
            s=arr[i];
            break;
        }
    }
    if(s==-1){
        cout<<"2nd largest element does not exisits";
    }
    else{
        cout<<"2nd largest element is "<<s;
    }
}
