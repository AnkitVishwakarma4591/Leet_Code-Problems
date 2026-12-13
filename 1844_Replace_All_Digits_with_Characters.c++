# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();

        for(int i = 1 ; i < n ; i++){
            if(i % 2 != 0){
                int val = s[i] - '0';
                char ch = s[i-1];
                ch += val;
                s[i] = ch;
            }
        }
        return s;
    }
};

int main(){
    Solution s1;
    string s = "a1c1e1";

    cout<<s1.replaceDigits(s)<<endl;
    
    return 0;
}