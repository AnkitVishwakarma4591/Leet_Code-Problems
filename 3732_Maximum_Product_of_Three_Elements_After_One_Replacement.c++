# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int firstLargest = INT_MIN;
        int secondLargest = INT_MIN;

        for(int val : nums){
            if(abs(val) > firstLargest){
                secondLargest = firstLargest;
                firstLargest = abs(val);
            }else if(abs(val) > secondLargest){
                secondLargest = abs(val);
            }
        }

    
        return 1LL * firstLargest * secondLargest * 1e5;
    }
};

int main(){
    Solution s1;
    vector<int> nums = {-5, 7, 0};

    cout<<s1.maxProduct(nums)<<endl;
    
    return 0;
}