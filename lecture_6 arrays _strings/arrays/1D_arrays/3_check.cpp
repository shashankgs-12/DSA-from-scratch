//check array sorted in acssending order or not

#include<bits/stdc++.h>
using namespace std;
bool check(vector<int> arr, int n) {
    // Start at i = 1 to prevent arr[-1] out of bounds error
    for(int i = 1; i < n; i++) {
        // If the current element is smaller than the previous, it's not sorted
        if(arr[i] < arr[i-1]) {
            return false; // Immediately exit and return false
        }
    }
    // If the loop finishes without finding any out-of-order elements, it is sorted
    return true; 
}
int main() {
    int n;
    cin >> n;
    vector<int> arr(n);   
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    // Call the function and print the result based on the boolean returned
    if (check(arr, n)) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }

    return 0;
}