
class Solution {
  public:
    int cntSubarrays(vector<int> &arr, int k) {
        unordered_map<int, int> mp;

        int sum = 0;
        int count = 0;

        // Empty prefix sum occurs once
        mp[0] = 1;

        for (int i = 0; i < arr.size(); i++) {
            sum += arr[i];
            
            int val = sum - k;

            // Find previous prefix sums equal to sum - k
            if (mp.find(val) != mp.end()) {
                count += mp[val];
            }

            // Store frequency of current prefix sum
            mp[sum]++;
        }

        return count;
    }
};
