class Solution {
public:
    double minPrice(vector<int>& prices, vector<int>& discounts) {
        int p = prices.size();
        

        for(int i =0; i<p; i++){
            discounts.push_back(0);
        }
        int dis = discounts.size();
        
        sort(prices.begin(), prices.end());
        sort(discounts.begin(), discounts.end());
      
        double finalPrice{0};

        for (int i = p - 1, j = dis - 1; i >= 0 && j >=0; --i, --j) {
            int price = prices[i];
            int discount = discounts[j];
            
            finalPrice += double(price * (100.0- discount) / 100.0);
            
        }
        return finalPrice;
    }
};