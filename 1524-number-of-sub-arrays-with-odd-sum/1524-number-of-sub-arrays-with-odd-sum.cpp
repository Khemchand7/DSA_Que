
class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {

        const int MOD = 1e9 + 7;

        int even = 1;  // Empty prefix sum (0) is even
        int odd = 0;   // No odd prefix sum initially

        int pSum = 0;
        int ans = 0;

        for(int i = 0; i < arr.size(); i++) {

            // Calculate current prefix sum
            pSum += arr[i];

            if(pSum % 2 == 0) {

                // Even - Odd = Odd
                // Count previous odd prefix sums
                ans = (ans + odd) % MOD;

                even++;  // Update even prefix count
            }
            else {

                // Odd - Even = Odd
                // Count previous even prefix sums
                ans = (ans + even) % MOD;

                odd++;   // Update odd prefix count
            }
        }

        return ans;
    }
};

/* 
Approach (Prefix Sum + Parity Counting)
1. Use prefix sum to calculate the cumulative sum while traversing the array.
2. Maintain two counters: even and odd, representing the frequency of even and odd prefix sums.
3. If the current prefix sum is even, add odd to the answer (Even − Odd = Odd).
4. If the current prefix sum is odd, add even to the answer (Odd − Even = Odd). basically we are making pair current odd hai to peeche jitne bhi even hai unse pair ban jaega aur uske beech jo bhi hoga us subarray ka sum odd hoga
5. Update the respective frequency after counting.
Important: Initialize even = 1 because the empty prefix sum is 0. This handles subarrays starting at index 0.

Complexity:
- Time: O(n) — single traversal.
- Space: O(1) — only counters are maintained.
 */
