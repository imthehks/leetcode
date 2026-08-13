class Solution {
public:
    int countKConstraintSubstrings(string s, int k) {
        int left = 0;
        int zeroes = 0;
        int ones = 0;
        int count = 0;

        for (int right = 0; right < s.size(); right++) {
            if (s[right] == '0') {
                zeroes++;
            } else {
                ones++;
            }
            while (zeroes > k && ones > k) {
                if (s[left] == '0') {
                    zeroes--;
                } else {
                    ones--;
                }
                left++;
            }
            count += right - left + 1;
        }
        return count;
    }
};