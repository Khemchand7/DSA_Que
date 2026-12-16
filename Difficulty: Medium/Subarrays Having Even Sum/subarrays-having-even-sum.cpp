class Solution {
  public:

    long long countEvenSum(vector<int>& arr) {

        long long even = 1;  // Empty prefix sum = 0 (even)
        long long odd = 0;

        long long ans = 0;
        long long pSum = 0;

        for(int i = 0; i < arr.size(); i++){

            // Calculate actual prefix sum (NO MOD)
            pSum += arr[i];

            if(pSum % 2 == 0){

                // Previous even prefixes form even sum subarrays
                ans += even;
                even++;

            }
            else{

                // Previous odd prefixes form even sum subarrays
                ans += odd;
                odd++;

            }
        }

        return ans;
    }
};