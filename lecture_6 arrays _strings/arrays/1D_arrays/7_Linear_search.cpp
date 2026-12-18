#include <iostream>
using namespace std;

int Linear_search(int arr[], int n, int num){
    for(int i = 0; i < n; i++){
        if(arr[i] == num){
            return i;
        }
    }
    return -1;
}
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int num;
    cin >> num;
    int ans = Linear_search(arr, n, num);
    cout << ans;
    return 0;
}
