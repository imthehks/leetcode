class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {

        int mini = *min_element(nums.begin(), nums.end());
        int maxi = *max_element(nums.begin(), nums.end());

        unordered_map<int, int> freq;
        for(int num: nums){
            freq[num]++;
        }
        vector<int> ans;
        for(int i = mini; i <= maxi; i++){
            if(freq[i]==0){
                ans.push_back(i);
            }
        }
        return ans;

        
    }
};