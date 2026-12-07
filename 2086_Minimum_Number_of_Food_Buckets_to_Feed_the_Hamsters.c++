# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();

        int i = 0, cnt = 0;

        while(i < n ){
            if(hamsters[i] == 'H'){
                if(i+1 < n && hamsters[i+1] == '.'){
                    cnt++;
                    i += 3;
                }else if(i-1 >= 0 && hamsters[i-1] == '.'){
                    cnt++;
                    i++;
                }else{
                    return -1;
                }

            }else{
                i++;
            }
        }
        return cnt;
    }
};

int main(){
    Solution s1;
    string hamsters = "H..H";

    cout<<s1.minimumBuckets(hamsters)<<endl;
    
    return 0;
}