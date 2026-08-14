class Solution {
public:
    int maximumLengthSubstring(string s) {
        int left = 0;
        unordered_map<char, int> freq;
        int k = 2;

        int len = 0;
        for (int right = 0; right < s.size(); right++) {
            freq[s[right]]++;

            while (freq[s[right]] > k) {
                freq[s[left]]--;
                left++;
            }
            len = max(len,right - left + 1);
        }
        return len;
    }
};