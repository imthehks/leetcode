class Solution {
public:
    int maximumGap(vector<int>& nums) {
        // this has O(nlogn) TIME COMPLEXITY
        /*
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
        */

        //-------------------------------------------------------------------

        // This has O(n) / O(n+k) TIME COMPLEXITY
        // using Bucket Sorting

        if (nums.size() < 2) {
            return 0;
        }

        int mini = *min_element(nums.begin(), nums.end());
        int maxi = *max_element(nums.begin(), nums.end());

        if (mini == maxi) {
            return 0;
        }

        int bucketSize = ceil((double)(maxi - mini) / (nums.size() - 1));

        struct Bucket {
            int minValue;
            int maxValue;
            bool empty;
        };

        vector<Bucket> buckets(nums.size());

        for (auto& bucket : buckets) {
            bucket.minValue = INT_MAX;
            bucket.maxValue = INT_MIN;
            bucket.empty = true;
        }

        // formula : (num - mini) / bucketSize
        for (int num : nums) {
            int index = (num - mini) / bucketSize;
            Bucket& bucket = buckets[index];

            if (bucket.empty) {
                bucket.minValue = num;
                bucket.maxValue = num;
                bucket.empty = false;
            } else {
                bucket.minValue = min(bucket.minValue, num);
                bucket.maxValue = max(bucket.maxValue, num);
            }
        }
        

        int ans = 0;
        int previousMax = mini;

        for (auto& bucket : buckets) {
            if (bucket.empty){
                continue;
            }
            ans = max(ans, bucket.minValue - previousMax);
            previousMax = bucket.maxValue;
        }
        return ans;
    }
};