# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    typedef long long ll;

    ll appealSum(string s) {
        int n = s.length();
        vector<int> last(26, -1);
        
        ll result = 0;

        for (int i = 0; i < n; i++) {
            int ch = s[i] - 'a';

            int leftStart = i - last[ch];
            int rightEnd  = n-i;

            result += 1LL * leftStart * rightEnd;

            last[ch] = i;
        }

        return result;
    }
};



int main(){
    Solution s1;
    string s = "abbca";

    cout<<s1.appealSum(s)<<endl;
    
    return 0;
}