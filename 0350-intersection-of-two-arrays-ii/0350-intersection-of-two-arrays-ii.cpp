class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();

        // Ensure nums1 is the smaller array to reduce space complexity
        if(n > m) {
            swap(nums1, nums2);
            swap(n,m); // Update sizes after swapping
        }

        vector<int> ans;
        unordered_map<int,int> freq;

        // Store frequencies of elements in the smaller array
        for(auto num : nums1){
            freq[num]++;
        }

        // Traverse the larger array to find common elements
        for(int i = 0; i < m; i++){

            // Check if the element exists and has unused frequency
            if(freq.count(nums2[i]) && freq[nums2[i]] > 0){
                ans.push_back(nums2[i]);
                freq[nums2[i]]--; // Avoid counting extra duplicates
            }
        }

        return ans;
    }
};