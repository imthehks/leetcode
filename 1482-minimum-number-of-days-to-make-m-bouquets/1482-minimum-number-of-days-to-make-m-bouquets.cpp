class Solution {
public:
    bool possibleBouquets(vector<int>& arr, int i, int m, int k) {
        int count = 0;
        int totalBouquets = 0;
        for (int j = 0; j < arr.size(); ++j) {
            if (arr[j] <= i) {
                count++;
            } else {
                totalBouquets += count / k;
                count = 0;
            }
        }
        totalBouquets += count / k;
        if (totalBouquets < m) {
            return false;
        }
        return true;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        if (bloomDay.size() < (long long)m * k)
            return -1;
        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());
        int ans = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (possibleBouquets(bloomDay, mid, m, k)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};