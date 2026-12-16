
class Solution {
  public:
    vector<int> findMean(vector<int>& arr, vector<vector<int>>& queries) {

        int n = arr.size();

        // Step 1: Build prefix sum array
        vector<int> psum(n);
        psum[0] = arr[0];

        for(int i = 1; i < n; i++) {
            psum[i] = psum[i - 1] + arr[i];
        }

        vector<int> ans;

        // Step 2: Process each query
        for(int i = 0; i < queries.size(); i++) {

            int l = queries[i][0];
            int r = queries[i][1];

            // Number of elements in the range
            int count = r - l + 1;

            // Step 3: Calculate range sum
            int sum = 0;

            if(l == 0) {
                sum = psum[r];
            }
            else {
                sum = psum[r] - psum[l - 1];
            }

            // Step 4: Calculate floor of mean
            int mean = sum / count;

            ans.push_back(mean);
        }

        return ans;
    }
};
