class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> ans;

        sort(nums.begin(), nums.end());

        // Fix the first element
        for(int i = 0; i < n-3; i++){

            // Skip duplicates for the first element
            if(i > 0 && nums[i] == nums[i-1]) continue;

            // Fix the second element
            for(int j = i+1; j < n-2; j++){

                // Skip duplicates for the second element
                if(j > i+1 && nums[j] == nums[j-1]) continue;

                // Two pointers for the remaining two elements
                int l = j+1;
                int r = n-1;

                while(l < r){

                    // Use long long to avoid integer overflow
                    long long sum = 1LL * nums[i] + nums[j] 
                                    + nums[l] + nums[r];

                    if(sum < target){
                        l++;
                    }
                    else if(sum > target){
                        r--;
                    }
                    else{
                        ans.push_back({nums[i], nums[j], nums[l], nums[r]});

                        l++;
                        r--;

                        // Skip duplicates for both pointers
                        while(l < r && nums[l] == nums[l-1]){
                            l++;
                        }

                        while(l < r && nums[r] == nums[r+1]){
                            r--;
                        }
                    }
                }
            }
        }

        return ans;
    }
};