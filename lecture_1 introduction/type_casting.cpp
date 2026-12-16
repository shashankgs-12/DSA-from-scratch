/* 
two types in type casting
    1. implicit type conversion
        *small -> big
        *Compiler automaticlly casting

    2. explicit type conversion
        *Big -> small
        *Progrmmer manully type casting
*/
#include <iostream>
using namespace std;
int main(){
    char grade ='A'; //ASCII value of A=65
    int value = grade; //Implicit type casting

    double price = 100.99;
    int newPrice=(int)price;// Explicit type conversion
    cout<<value<<endl;
    cout<<newPrice<<endl;
}