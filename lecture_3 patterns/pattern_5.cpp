#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    for(int i=0; i<n; i++){
        for(int j=0; j<n-i-1; j++){
            cout<<" ";  // spacing n-i-1
        }
        for(int j=1; j<=i+1; j++){
            cout<<j; //printing numbers one sided traingle
        }
        for(int j=i; j>0; j--){
            cout<<j; // printing number another side triangelle
        }
        cout<<endl;
    }
}