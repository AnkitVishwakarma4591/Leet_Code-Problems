# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 3);

        if (presses == 0) 
            return 1;

        if (presses == 1) {
            int arr[] = {2, 3, 4};
            return arr[n - 1];
        }

        if (presses == 2) {
            int arr[] = {2, 4, 7};
            return arr[n - 1];
        }

        int arr[] = {2, 4, 8};
        return arr[n - 1];
    }
};


int main(){
    Solution s1;
    int n = 1;
    int presses = 1;

    cout<<s1.flipLights(n, presses)<<endl;
    
    return 0;
}