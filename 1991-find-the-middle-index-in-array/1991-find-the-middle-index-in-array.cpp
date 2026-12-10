class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int n = nums.size();
        int totalSum = 0;
        int leftSum = 0;

        // Calculate the total sum of the array
        for(int i = 0; i < n; i++){
            totalSum += nums[i];
        }

        for(int i = 0; i < n; i++){

            // Exclude the left sum and current element
            int rightSum = totalSum - leftSum - nums[i];

            if(leftSum == rightSum){
                return i;
            }

            // Carry forward the left sum for the next index
            leftSum += nums[i];
        }

        return -1;
    }
};