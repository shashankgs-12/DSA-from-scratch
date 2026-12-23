/*
Read n integers into a dynamically
allocated array, calculate their sum
and release the allocated storage
correctly.
*/
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int* arr = new int[n]{};
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    cout<<sum;
    delete[] arr;
    arr=nullptr;
}