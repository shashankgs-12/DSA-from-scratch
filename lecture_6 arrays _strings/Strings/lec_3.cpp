#include<iostream>
#include<string>
using namespace std;
int main(){
    string word1 = "hello";
    string word2;
    getline(cin, word2);//getline is used for take the input
    size_t ind = word1.find("llo");// output - 2: it searches the charcters 
    cout<<ind<<endl;
    cout<<word1;
    cout<<word2;

}