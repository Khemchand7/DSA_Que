class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n = nums.size();
        int leftSum = 0;
        int rightSum = 0;

        // Calculate the total sum of the array
        int sum = accumulate(nums.begin(),nums.end(),0);

        for(int i = 0; i < n; i++){
            // Exclude leftSum and current element to get rightSum
            rightSum = sum - nums[i] - leftSum;

            // Return the leftmost index where both sums are equal
            if(leftSum == rightSum) return i;

            // Update leftSum after checking to exclude the current element
            leftSum += nums[i];
        }

        return -1; // No pivot index exists
    }
};