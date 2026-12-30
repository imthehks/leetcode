class Solution {
public:
    long long timeTaken(vector<int>& piles, int div) {
        long long total_time = 0;
        for (int i = 0; i < piles.size(); ++i) {
            total_time += ceil((double)piles[i] / div);
        }
        return total_time;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        int ans = -1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (timeTaken(piles, mid) <= h) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};