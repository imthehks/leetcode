class Solution {
public:
    int maxProduct(int n) {
        // vector<int> pro;
        // while (n > 0) {
        //     pro.push_back(n % 10);
        //     n /= 10;
        // }
        // int product{};
        // for (int i = 0; i < pro.size(); i++) {
        //     for (int j = i + 1; j < pro.size(); j++) {
        //         product = max(pro[i] * pro[j], product);
        //     }
        // }
        // return product;

        int first{0};
        int second{0};

        while (n > 0) {
            int digit = n % 10;
            if (digit > first) {
                second = first;
                first = digit;
            } 
            else if (digit > second) {
                second = digit;
            }
            n /= 10;
        }
        return first * second;
    }
};