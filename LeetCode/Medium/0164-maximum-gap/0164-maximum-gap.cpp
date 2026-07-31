class Solution {
public:
    int maximumGap(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        if(n<2){
            return 0;
        }
        int max_diff =0;
        for(int i=0; i<n-1; i++){
            max_diff=max(nums[i+1]-nums[i], max_diff);
        }
        return max_diff;
    }
};