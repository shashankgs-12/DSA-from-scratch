#include <bits/stdc++.h>
using namespace std;
vector<int> array_leader(vector<int>& arr){
    vector<int> ans;
    int maxi = INT_MIN;
    int n = arr.size();
    for(int i = n - 1; i >= 0; i--){
        if(arr[i] > maxi){
            ans.push_back(arr[i]);
        }
        maxi = max(maxi, arr[i]);
    }
    reverse(ans.begin(), ans.end());
    return ans;
}
int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    vector<int> ans = array_leader(arr);
    for(int x : ans){
        cout << x << " ";
    }
    return 0;
}