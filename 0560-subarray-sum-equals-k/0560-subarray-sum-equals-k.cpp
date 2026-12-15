
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int pSum = 0;

        // Stores {prefixSum : frequency}
        unordered_map<int, int> mp;

        // Empty prefix has sum 0 (occurs once).
        // Helps count subarrays starting at index 0.
        mp[0] = 1;

        int count = 0;

        for (int i = 0; i < n; i++) {

            // Step 1: Calculate current prefix sum
            pSum += nums[i];

            // Step 2: We need a previous prefix sum
            // such that: pSum - previousPrefix = k
            // Therefore: previousPrefix = pSum - k
            int value = pSum - k;

            // Step 3: Check how many times that
            // previous prefix sum has occurred.
            // Each occurrence gives one valid subarray.
            if (mp.find(value) != mp.end()) {
                count += mp[value];
            }

            // Step 4: Store current prefix sum AFTER
            // checking, so we don't count an empty
            // subarray ending at the current position.
            mp[pSum]++;
        }

        return count;
    }
};
