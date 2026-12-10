class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int ans = INT_MIN;
        int i = 0;
        int j = n - 1;

        if(n == 0) return 0;

        while(i < j){
            // Area = shorter height * distance between pointers
            int currArea = min(height[i], height[j]) * (j - i);

            // Update the maximum area found so far
            ans = max(ans, currArea);

            // Move the shorter height pointer to potentially find a larger area
            if(height[i] < height[j])
                i++;
            else
                j--;
        }
        return ans;
    }
};