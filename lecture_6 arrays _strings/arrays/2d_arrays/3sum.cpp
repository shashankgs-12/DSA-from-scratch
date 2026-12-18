#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> triplet(vector<int> &num) {   // 3sum problem with brute force it takes O(n^3) time complexity
    set<vector<int>> st;
    int n = num.size();
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            for (int k = j + 1; k < n; k++) {
                if (num[i] + num[j] + num[k] == 0) {
                    vector<int> temp = {num[i], num[j], num[k]};
                    sort(temp.begin(), temp.end());
                    st.insert(temp);
                }
            }
        }
    }
    return vector<vector<int>>(st.begin(), st.end());
}
vector<vector<int>> threeSum(vector<int> &num) {  // 3sum problem with most optimal solution it takes O(n log n) + O(n) time complexity
    vector<vector<int>> ans;
    sort(num.begin(), num.end());
    for(int i=0;i<num.size();i++){
        if(i>0 && num[i] == num[i-1]) continue;
        int j=i+1;
        int k=num.size() - 1;
        while(j<k){
            int sum=num[i]+num[j]+num[k];
            if(sum<0){
                j++;
            }else if(sum>0){
                k--;
            }else{
                vector<int> temp{num[i],num[j],num[k]};
                ans.push_back(temp);
                j++;
                k--;
                while(j<k && num[j] == num[j-1]) j++;
                while(j<k && num[k] == num[k+1]) k--;
            }
        }
    }
    return ans;
}
int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    vector<vector<int>> ans = threeSum(arr);
    for (auto &trip : ans) {
        cout << "[" << trip[0] << ", " << trip[1] << ", " << trip[2] << "]\n";
    }
    return 0;
}