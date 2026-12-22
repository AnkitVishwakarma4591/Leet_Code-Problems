# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        vector<int> counts;
        for (int f : freq) {
            if (f > 0) {
                counts.push_back(f);
            }
        }

        int distinct = counts.size();
        if (distinct <= k) {
            return 0;
        }

        sort(counts.begin(), counts.end());

        int ans = 0;
        for (int i = 0; i < distinct - k; i++) {
            ans += counts[i];
        }
        return ans;
    }
};

int main(){
    Solution s1;
    string s = "abc";
    int k = 2;

cout<<s1.minDeletion(s, k)<<endl;

    return 0;
}