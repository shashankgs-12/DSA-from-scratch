#include<iostream>
using namespace std;
int main(){
    int size=5;
    int nums[size];
    int smallest=INT_MAX;
    cout<<"Enter numbers: ";

    for(int i=0; i<size; i++){
        cin>>nums[i];
    }

    for(int i=0; i<size; i++){
        if(nums[i]<smallest){
            smallest=nums[i];
        }
    }
    cout<<"smallest= "<<smallest<<endl;
    return 0;
}