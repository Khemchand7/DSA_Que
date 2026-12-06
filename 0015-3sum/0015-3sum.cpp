class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<vector<int>> ans;

        for(int i = 0; i < n - 2; i++){

            // Skip repeated fixed values to avoid duplicate triplets
            if(i > 0 && nums[i] == nums[i - 1])
                continue;

            int a = i;       // Fixed pointer
            int b = i + 1;   // Left pointer
            int c = n - 1;   // Right pointer

            while(b < c){
                int sum = nums[a] + nums[b] + nums[c];

                if(sum > 0){
                    c--; // Decrease the sum
                }
                else if(sum < 0){
                    b++; // Increase the sum
                }
                else{
                    // Store the valid triplet when sum is zero
                    ans.push_back({nums[a], nums[b], nums[c]});

                    // Move both pointers to find another triplet
                    b++;
                    c--;

                    // Skip all repeated values of b
                    // Compare with the previously visited left element
                    // b moves right so prev value lies in left
                    while(b < c && nums[b] == nums[b - 1])
                        b++;

                    // Skip all repeated values of c
                    // Compare with the previously visited right element
                    // c moves left so its prev value lies in right
                    while(b < c && nums[c] == nums[c + 1])
                        c--;
                }
            }
        }

        return ans;
    }
};