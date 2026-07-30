class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // int n = nums.size();
        // int appeared = n / 2;
        // int result {};
        // for(int i=0; i<n; i++){
        //     int value = nums[i];
        //     int count =0;
        //     for(int j=i+1; j<n; j++){
        //         if(value == nums[j]){
        //             count++;
        //         }
        //     }
        //     if(count >= n/2){
        //         result = nums[i];
        //         break;
        //     }
        // }
        // return result;

        //this one has -> O(n)
        int value {};
        int count {0};
        for(int num : nums){
            if(count == 0){
                value = num;
            }
            if(num == value){
                count++;
            }else{
                count--;
            }
        }
        return value;
    }
};