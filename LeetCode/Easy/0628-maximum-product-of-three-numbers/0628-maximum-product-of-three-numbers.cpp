class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        // int n = nums.size();
        // sort(nums.begin(), nums.end());
        // int pro1 = nums[n - 1] * nums[n - 2] * nums[n - 3];
        // int pro2 = nums[0] * nums[1] * nums[n - 1];
        // return max(pro1, pro2);

        int n = nums.size();

        int first = INT_MIN;
        int second = INT_MIN;
        int third = INT_MIN;

        for (int num : nums) {
            if (num > first) {
                third = second;
                second = first;
                first = num;
            } else if (num > second) {
                third = second;
                second = num;
            } else if (num > third) {
                third = num;
            }
        }
        int pro1 = first * second * third;

        second = INT_MAX;
        third = INT_MAX;

        for (int num : nums) {
            if (num <= second) {
                third = second;
                second = num;
            } else if (num < third) {
                third = num;
            }
        }
        int pro2 = first * second * third;
        return max(pro1, pro2);
    }
};