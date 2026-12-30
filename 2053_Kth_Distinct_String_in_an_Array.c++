# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string, int> m;

        for(auto val : arr){
            m[val]++;
        }

        for(int i = 0 ; i < n ; i++){
            if(k == 1 && m[arr[i]] == 1){
                return arr[i];
            }
            if(k > 1 && m[arr[i]] == 1){
                k--;
            }
        }

        return "";
    }
};

int main(){
    Solution s1;
    vector<string> arr = {"d", "b", "c", "b", "c", "a"};
    int k = 2;

    cout<<s1.kthDistinct(arr, k)<<endl;
    
    return 0;
}