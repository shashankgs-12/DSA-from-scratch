// finding the number is lower case or upper case
#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter a character"<<endl;
    cin>>ch;
    if(ch>='a' && ch<='z'){
        cout<<"Lower case \n";
    }
    else{
        cout<<"Upper case \n";
    }
} 