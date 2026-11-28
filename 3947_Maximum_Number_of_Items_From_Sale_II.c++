# include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        //count of each factor in items
        vector<int> freq(n + 1, 0);
        int cheapest_price = INT_MAX;
        for (auto& vec : items) {
            int f = vec[0];
            int p = vec[1];
            freq[f]++;
            cheapest_price = min(cheapest_price, p);
        }


        vector<int> factorSum(n + 1, 0); 
        for (int f = 1; f <= n; f++) {
            for (int k = f; k <= n; k += f) {
                factorSum[f] += freq[k];
            }
        }

        vector<pair<int, int>> units;
        for (auto& vec : items) {
            int f = vec[0];
            int p = vec[1];

            int cnt = factorSum[f] - 1;          // exclude the item itself
            
            if (cnt > 0 && p < 2LL * cheapest_price)
                units.push_back({p, cnt});
        }

        sort(begin(units), end(units));

        int result = 0;

        for (auto& val : units) {
            int price = val.first;
            int factorCount = val.second;
            int k = min(factorCount, budget / price);
            budget -= k * price;
            result += 2 * k; //each item creates "2 copy" for us
        }

        result += budget / cheapest_price; 
        return result;
    }
};


int main(){
    Solution s1;
    vector<vector<int>> items = {{1, 6}, {2, 4}, {3, 5}};
    int budget = 19;

    cout<<s1.maximumSaleItems(items, budget)<<endl;
    
    return 0;
}