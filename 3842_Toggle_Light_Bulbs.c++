# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, bool> m;

        for(int val : bulbs){
            m[val] = !m[val];
        }
        
        vector<int> ans;
        for(auto val : m){
            int bulb = val.first;
            bool is_on = val.second;
            if(is_on){
                ans.push_back(bulb);
            }
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};

int main(){
    Solution s1;
    vector<int> bulbs = {10,20,30,10};

    for(int val : s1.toggleLightBulbs(bulbs)){
        cout<<val<<" ";
    }
    
    return 0;
}