class Solution {
public:
    vector<vector<int>> fourSum(vector<int> &arr, int target) {
        int n = arr.size();
        vector<vector<int>> ans;

        sort(arr.begin(), arr.end());

        // Fix the first element
        for(int i = 0; i < n - 3; i++){

            // Skip duplicate first elements
            if(i > 0 && arr[i] == arr[i-1]){
                continue;
            }

            // Fix the second element
            for(int j = i + 1; j < n - 2; j++){

                // Skip duplicate second elements
                if(j > i + 1 && arr[j] == arr[j-1]){
                    continue;
                }

                int left = j + 1;
                int right = n - 1;

                while(left < right){

                    long long sum = 1LL * arr[i] + arr[j]
                                    + arr[left] + arr[right];

                    if(sum == target){

                        ans.push_back({arr[i], arr[j],
                                       arr[left], arr[right]});

                        // Skip duplicate left elements
                        while(left < right && arr[left] == arr[left+1]){
                            left++;
                        }

                        // Skip duplicate right elements
                        while(left < right && arr[right] == arr[right-1]){
                            right--;
                        }

                        // Move beyond the last duplicate
                        left++;
                        right--;
                    }
                    else if(sum < target){
                        left++;
                    }
                    else{
                        right--;
                    }
                }
            }
        }

        return ans;
    }
};