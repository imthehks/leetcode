class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size() - 1;
        int left = 0;
        int index = 0;

        while (left <= n) {
            if(target > nums[left]){
                index = left+1;
            }
            left++;
        }
       
        return index;
    }
};