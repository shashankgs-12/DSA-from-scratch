#include<iostream>
using namespace std;
int main(){
    int n,i;
    cout<<"Enter n: ";
    cin>>n;
    for(i=0;i<=n-1;i++){
        if(n<=1){
            cout<<n<<" is not Prime number"<<endl;
            break;
        }
        else if(n=2){
            cout<<n<<" is only even Prime number"<<endl;
            break;
        }
        else if(n%i==0){
            cout<<n<<" is not Prime number"<<endl;
            break;
        }
        else{
            cout<<n<<" is a prime number"<<endl;
        }
    }
}