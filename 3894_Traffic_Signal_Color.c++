# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string trafficSignal(int timer) {
        return timer == 0 ? "Green" : timer == 30 ? "Orange" : timer > 30 && timer <= 90 ? "Red" : "Invalid";
    }
};

int main(){
    Solution s1;
    int timer = 5;

    cout<<s1.trafficSignal(timer)<<endl;
    
    return 0;
}