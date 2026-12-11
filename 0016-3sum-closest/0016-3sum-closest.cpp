class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {

        // Sort the array to apply the two-pointer approach
        sort(nums.begin(), nums.end());
        int n = nums.size();

        // Initialize answer with the sum of the first three elements
        int ans = nums[0] + nums[1] + nums[2];

        // Fix one element at a time
        for (int k = 0; k < n - 2; k++) {

            // Initialize two pointers for the remaining elements
            int i = k + 1;
            int j = n - 1;

            while (i < j) {

                // Calculate the sum of the current triplet
                int sum = nums[k] + nums[i] + nums[j];

                // Update answer if the current sum is closer to target
                if (abs(sum - target) < abs(ans - target)) {
                    ans = sum;
                }

                // If sum is smaller than target, increase the sum
                if (sum < target)
                    i++;

                // If sum is greater than target, decrease the sum
                else if (sum > target)
                    j--;

                // Exact target found, no further searching required
                else
                    return sum;
            }
        }

        // Return the triplet sum closest to the target
        return ans;
    }
};