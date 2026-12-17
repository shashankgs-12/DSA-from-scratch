#include<iostream>
using namespace std;
int main(){
    long long n;
    cin>>n;
    long long arr[n];
    long long lar =-1;
    for(long long i =0 ;i<n;i++){
        cin>>arr[i];
    }
    for(long long i=0; i<n;i++){
        if(arr[i] > lar){
            lar = arr[i];
        }
    }
    cout<<lar;
    return 0;
}