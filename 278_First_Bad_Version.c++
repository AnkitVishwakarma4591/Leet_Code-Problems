# include <bits/stdc++.h>
using namespace std;

int badVersion = 4;

bool isBadVersion(int version) {
    return version >= badVersion;
}

class Solution {
public:
    int firstBadVersion(int n) {
        int low = 1, high = n;
        
        while (low < high) {
            int mid = low + (high - low) / 2;
            
            if (isBadVersion(mid)) {
                high = mid;      
            } else {
                low = mid + 1;  
            }
        }
        
        return low;
    }
};

int main() {
    int n = 5;
    badVersion = 4;
    
    Solution sol;
    int result = sol.firstBadVersion(n);
    
    cout << "First Bad Version: " << result << endl;
    return 0;
}