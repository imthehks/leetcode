class Solution {
public:
    int maxProduct(int n) {
        vector<int> pro;
        while (n > 0) {
            int rem = n % 10;
            pro.push_back(rem);
            n /= 10;
        }
        int product{};
        for (int i = 0; i < pro.size(); i++) {
            for (int j = i + 1; j < pro.size(); j++) {
                 product = max(pro[i]*pro[j], product);
            }
        }
        return product;
    }
};