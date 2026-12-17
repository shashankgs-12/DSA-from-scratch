#include<iostream>
using namespace std;
void print1(int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
    // * * * *  
    // * * * * 
    // * * * * 
    // * * * * 
}
void print2(int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++){
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
// * 
// * *
// * * *
// * * * *

}
void print3(int n){
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout<<i<<" ";
        }
        cout<<endl;
    }
// 1 
// 2 2
// 3 3 3
// 4 4 4 4
// 5 5 5 5 5
}
void print4(int n){
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
// 1 
// 1 2
// 1 2 3
// 1 2 3 4
// 1 2 3 4 5
}
void print5(int n){
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n-i+1; j++){
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
// * * * * * 
// * * * *
// * * *
// * *
// *
}
void print6(int n){
    for(int i=0; i<n; i++){
        for(int j=0;j<=n-i-1;j++){
            cout<<" ";
        }
        for(int j=0;j<2*i+1;j++){
            cout<<"*";
        }
        for(int j=0;j<=n-i-1;j++){
            cout<<" ";
        }
        cout<<endl;
    }
//      *     
//     ***
//    *****
//   *******
//  *********
}
void print7(int n){
    for(int i=0; i<n; i++){
        for(int j=0;j<=i;j++){
            cout<<" ";
        }
        for(int j=0;j<2*n-(2*i+1);j++){
            cout<<"*";
        }
        for(int j=0;j<=i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
//  ********* 
//   *******
//    *****
//     ***
//      *
}
void print8(int n){
    for(int i=0; i<n; i++){
        for(int j=0;j<=n-i-1;j++){
            cout<<" ";
        }
        for(int j=0;j<2*i+1;j++){
            cout<<"*";
        }
        for(int j=0;j<=n-i-1;j++){
            cout<<" ";
        }
        cout<<endl;
    }
    for(int i=0; i<n; i++){
        for(int j=0;j<=i;j++){
            cout<<" ";
        }
        for(int j=0;j<2*n-(2*i+1);j++){
            cout<<"*";
        }
        for(int j=0;j<=i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
//      *           Also we can print using calling two fuction 6 and 7
//     ***
//    *****
//   *******
//  *********
//  *********
//   *******
//    *****
//     ***
//      *   
}
void print9(int n){
    for(int i=1; i<=2*n-1; i++){
        int stars=i;
        if (i>n) stars=2*n-i; 
        for(int j=1; j<=stars; j++){
            cout<<"* ";
        }
        cout<<endl;
    }
// *
// * *
// * * *
// * * * *
// * * *
// * *
// *
}
void print10(int n){
    int start=1;
    for(int i=1; i<=n; i++){
        if(i%2==0) start=1;
        else start=0;
        for(int j=1;j<=i;j++){
            cout<<start;
            start=1-start;
        }
        cout<<endl;
    } 
// 0
// 10
// 010
// 1010
// 01010

}
void print11(int n){
    int space = 2 * (n - 1);
    for(int i = 1; i <= n; i++){
        // left numbers
        for(int j = 1; j <= i; j++){
            cout << j;
        }
        // spaces
        for(int j = 1; j <= space; j++){
            cout << " ";
        }
        // right numbers
        for(int j = i; j >= 1; j--){
            cout << j;
        }
        cout << endl;
        space -= 2;
    }
// 1        1
// 12      21
// 123    321
// 1234  4321
// 1234554321
}
void print12(int n){
    int space=0;
    for(int i=0; i<n; i++) {
        for(int j=1; j<=n-i; j++) {
            cout<<"*";
        }
        for(int j=0; j<space; j++) {
            cout<<" ";
        }
        for(int j=1; j<=n-i; j++) {
            cout<<"*";
        }
        space += 2;   // fixed
        cout << endl;
    }
    int is=(2*n)-2;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        for(int j=0;j<is;j++){
            cout<<" ";
        }
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        is -= 2;
        cout<<endl;
    }
// **********
// ****  ****
// ***    ***
// **      **
// *        *
// *        *
// **      **
// ***    ***
// ****  ****
// **********
}
int main(){
    int t;
    cout<<"Enter number of test you perform: ";
    cin>>t;
    for(int i=1; i<=t; i++){
        int n;
        cout<<"Enter n: ";
        cin>>n;
        print11(n); 
    }
}