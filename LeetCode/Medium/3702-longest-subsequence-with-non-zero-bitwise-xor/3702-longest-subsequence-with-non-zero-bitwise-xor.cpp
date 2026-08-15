class Solution {
public:
    int longestSubsequence(vector<int>& nums) {

        int x = 0;
        bool hasNonZero = false;
        for (int i = 0; i < nums.size(); ++i) {
            x ^= nums[i];

            if(nums[i]!=0){
                hasNonZero = true;
            }
        }

        if (x != 0) {
            return nums.size();
        }
        else if( x ==0 && hasNonZero == false){
            return 0;
        }
        else if (x==0 && hasNonZero == true){
            return nums.size() - 1;
        }
        return 0;
    }
};