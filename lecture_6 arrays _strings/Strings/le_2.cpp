/*
    #include <cctype>

std :: isalpha() -> letter
std :: isdigit() -> digit
std :: isalnum() -> letter or digit
std :: isspace()
std :: islower() -> lowercase letter
std :: isupper() -> uppercase letter

-> whitespace

*/


#include<iostream>
using namespace std;

int main(){
    char word[] = "hello";

    cout<<word<<" "<<sizeof(word);
    // hello 6 : compiler add one more byte when we declare c style strinf
}
