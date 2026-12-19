# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
       string check = "";

        for(string word : words){
            check += word;
            if(s == check){
                return true;
            }  
        } 

        return false;
    }
};

int main(){
    Solution s1;
    string s = "iloveleetcode";
    vector<string> words = {"i", "love", "leetcode", "apples"};

    cout<<s1.isPrefixString(s, words)<<endl;
    
    return 0;
}