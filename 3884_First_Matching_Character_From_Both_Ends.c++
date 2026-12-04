# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int i = 0;

        while(i <= n-i-1){
            if(s[i] == s[n-i-1]) return i;
            i++;
        }
        return -1;
    }
};

int main(){
    Solution s1;
    string s = "abcacbd";

    cout<<s1.firstMatchingIndex(s)<<endl;
    
    return 0;
}