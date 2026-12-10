# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> pos;

        for(int i = 0 ; i < nums.size() ; i++){
            pos[nums[i]] = i;
        }

        for(const auto&op : operations){
            int oldval = op[0];
            int newval = op[1];

            int idx = pos[oldval];
            nums[idx] = newval;

            pos[newval] = idx;
            pos.erase(oldval);
        }
        return nums;
    }
};

int main(){
    Solution s1;
    vector<int> nums = {1, 2, 4, 6};
    vector<vector<int>> operations = {{1, 3}, {4, 7}, {6, 1}};

    for(int val : s1.arrayChange(nums, operations)){
        cout<<val<<" ";
    }
    
    return 0;
}