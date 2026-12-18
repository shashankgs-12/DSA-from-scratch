#include<iostream>
using namespace std;
int SumOfElements(int arr[],int n ){
    int sum = 0;
    for(int i=0;i<n;i++){
        sum += arr[i];
    }
    return sum;
}
double average(int arr[], int n){
    double sum = SumOfElements(arr, n);
    double average= sum/n;

    return average;
}
int maximum(int arr[], int n){
    int maxi=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i] > maxi){
            maxi = arr[i];
        }
    }
    return maxi;
}
int minimum(int arr[], int n){
    int min=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i] < min){
            min = arr[i];
        }
    }
    return min;
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<SumOfElements(arr, n)<<endl;
    cout<<average(arr,n)<<endl;
    cout<<maximum(arr,n)<<endl;
    cout<<minimum(arr,n)<<endl;

}