class Solution {
public:
    int smallestNumber(int n, int t) {
        // string s = to_string(n);
        while (true) {
            int pro{1};
            int num = n;
            while (num > 0) {
                int rem = num % 10;
                pro *= rem;
                num /= 10;
            }
            if (pro % t == 0) {
                break;
            } else {
                n++;
            }
        }
        return n;
    }
};