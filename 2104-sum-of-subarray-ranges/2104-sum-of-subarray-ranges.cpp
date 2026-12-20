
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {

        int n = nums.size();

        long long ans = 0;

        // Select starting index
        for (int i = 0; i < n; i++) {

            int mini = nums[i];
            int maxi = nums[i];

            // Expand the subarray
            for (int j = i; j < n; j++) {

                // Update minimum
                mini = min(mini, nums[j]);

                // Update maximum
                maxi = max(maxi, nums[j]);

                // Add current subarray range
                ans += (long long)maxi - mini;
            }
        }

        return ans;
    }
};
