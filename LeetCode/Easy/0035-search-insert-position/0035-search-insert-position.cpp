class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        // This approach has current complexity:O(N)
        // int n = nums.size();
        // int left = 0;
        // int index = 0;

        // while (left < n) {
        //     if (target > nums[left]) {
        //         index = left + 1;
        //     }
        //     left++;
        // }
        // return index;

        int n = nums.size();
        int left = 0;
        int right = n - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (target <= nums[mid]) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        return left;
    }
};