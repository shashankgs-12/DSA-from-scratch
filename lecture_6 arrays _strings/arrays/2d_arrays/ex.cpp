// adding Main daigonal elements and secondary daigonal elements

#include<iostream>
using namespace std;
const int maxi = 100;
int sumMainDiagonal(int matrix[][maxi], int n){
    int sum1=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==j){
                sum1+=matrix[i][j];
            }
        }
    }
    return sum1;
}
int sumSecDiagonal(int matrix[][maxi], int n){
    int sum2=0;
    for(int i=0;i<n;i++){
        for(int j=n-1; j>=0; j--){
            sum2+=matrix[i][j];
        }
    }
    return sum2;
}
int main(){
    int n;
    cin>>n;
    int matrix[maxi][maxi];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>matrix[i][j];
        }
    }
    cout <<"Main"<<sumMainDiagonal(matrix, n)<<endl;
    cout <<"Secondary"<<sumSecDiagonal(matrix, n)<<endl;
}