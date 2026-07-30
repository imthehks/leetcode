class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        unordered_map<int, int> freq;

        for (auto num : nums) {
            if (num % 2 == 0) {
                freq[num]++;
            }
        }

        int result = -1;
        int maxFreq = 0;

        for (auto rep : freq) {
            int number = rep.first;
            int count = rep.second;
            if (count > maxFreq || (count == maxFreq && number < result)) {
                maxFreq = count;
                result = number;
            }
        }

        return result;
    }
};