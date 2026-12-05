# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string resultingString(string s) {
        string st;

        for(char &ch : s){
            if(!st.empty()){
                int diff = abs(st.back() - ch);
                if(diff == 1 || diff == 25){
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(ch);
        }
        return st;
    }
};

int main(){
    Solution s1;
    string s = "abc";
    
    cout<<s1.resultingString(s)<<endl;
    return 0;
}