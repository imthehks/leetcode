class Solution {
public:
    int maximumLengthSubstring(string s) {
        int left = 0;
        int k = 2;
        // unordered_map<char, int> freq;

        int freq[26] = {};

        int len = 0;
        for (int right = 0; right < s.size(); right++) {
            freq[s[right] - 'a']++;

            while (freq[s[right]-'a'] > k) {
                freq[s[left]-'a']--;
                left++;
            }
            len = max(len, right - left + 1);
        }
        return len;
    }
};