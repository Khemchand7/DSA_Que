class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        int sum = 0;

        // Initially pick all k elements from the left
        for(int i = 0; i < k; i++){
            sum += cardPoints[i];
        }

        int ans = sum;

        int i = k-1; // Last selected element from the left
        int j = n-1; // Next element to pick from the right

        // Explore all combinations using carry forward
        while(i >= 0){
            sum -= cardPoints[i]; // Remove one left element
            sum += cardPoints[j]; // Add one right element

            ans = max(ans, sum);

            i--; // Move to the next left element to remove
            j--; // Move to the next right element to pick
        }
        return ans;
    }
};