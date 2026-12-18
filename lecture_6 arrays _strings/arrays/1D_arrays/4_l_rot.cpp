//left rotate array
#include <iostream>
#include <vector>
using namespace std;
void left_rotate(vector<int>& arr, int n) {
    if (n == 0) return; 
    int temp = arr[0]; // Semicolon added
    for(int i = 1; i < n; i++) {
        arr[i - 1] = arr[i];
    }  
    arr[n - 1] = temp;

}

int main() {
    int n;
    cin >> n;
    
    vector<int> arr(n);
    
    for(int i = 0; i < n; i++) {
        cin >> arr[i]; // Fixed: changed arr[n] to arr[i]
    }
    
    left_rotate(arr, n); // Semicolon added

    // Added a print loop so you can see the result
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}