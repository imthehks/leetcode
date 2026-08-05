class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        unordered_map<int, int> hashMap;

        for (int num : nums) {
            hashMap[num]++;
        }

        vector<int> ans;

        for (auto it : hashMap) {
            int num = it.first;
            int freq = it.second;
            if (freq == 2) {
                ans.push_back(num);
            }
        }
        return ans;
    }
};