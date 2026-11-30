#include <iostream>
#include <vector>
#include <unordered_map>
#include <iomanip>

using namespace std;

class Cashier {
public:
    int n;
    int discount;
    unordered_map<int, int> mp;
    int customer_number = 0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for (int i = 0; i < products.size(); i++) {
            mp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customer_number++;
        double bill = 0;

        for (int i = 0; i < product.size(); i++) {
            bill += (double)mp[product[i]] * amount[i];
        }

        if (customer_number == n) {
            customer_number = 0;
            bill *= (100.0 - discount) / 100.0;
        }

        return bill;
    }
};

int main() {
    vector<int> products = {1, 2, 3, 4, 5, 6, 7};
    vector<int> prices = {100, 200, 300, 400, 300, 200, 100};
    
    Cashier* cashier = new Cashier(3, 50, products, prices);
    
    cout << fixed << setprecision(1);
    cout << cashier->getBill({1, 2}, {1, 2}) << endl;                         // 500.0
    cout << cashier->getBill({3, 7}, {10, 10}) << endl;                       // 4000.0
    cout << cashier->getBill({1, 2, 3, 4, 5, 6, 7}, {1, 1, 1, 1, 1, 1, 1}) << endl; // 800.0
    cout << cashier->getBill({4}, {10}) << endl;                              // 4000.0
    cout << cashier->getBill({7, 3}, {10, 10}) << endl;                       // 4000.0
    cout << cashier->getBill({7, 5, 3, 1, 6, 4, 2}, {10, 10, 10, 9, 9, 9, 7}) << endl; // 7350.0
    cout << cashier->getBill({2, 3, 5}, {5, 3, 2}) << endl;                   // 2500.0

    delete cashier;
    return 0;
}