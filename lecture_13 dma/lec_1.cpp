 
#include<iostream>
using namespace std;
int* demo(){
    int* temp = new int {10}; // new ;- Creates objects dynamically
    cout<<temp<<endl;
    return temp;
}
int main(){
    int* ptr = demo();
    cout<<ptr<<endl;
    cout<<*ptr<<endl;
    delete ptr; // delete :- release sotarage
    ptr = nullptr; // nullptr :- indicate that a pointer is not currently pointing to any valid object or memory location, (Avoid garbage addresse)
    return 0;
}