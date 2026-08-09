class Solution {
public:
    double minPrice(vector<int>& prices, vector<int>& discounts) {
        int p = prices.size();
        int dis = discounts.size();

        vector<int> diss (p,0);
        for(int val: discounts){
            diss.push_back(val);
        }
        sort(prices.begin(), prices.end());
        sort(diss.begin(), diss.end());
        int disss = diss.size();
        double finalPrice{0};

        for (int i = p - 1, j = disss - 1; i >= 0 && j >=0; --i, --j) {
            int price = prices[i];
            int discount = diss[j];
            
            finalPrice += double(price * (100.0 - discount) / 100.0);
            
        }
        return finalPrice;
    }
};