class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int s = 0;
        int e = n - 1;

        // Two pointers starting from opposite ends
        while(s <= e){
            int temp = numbers[s] + numbers[e];

            if( temp == target){
                return {s + 1,e + 1}; // Handle 1-based indexing
            }
            else if(temp < target){
                // Move right to increase the sum
                s = s + 1;
            }
            else{
                // Move left to decrease the sum
                e = e - 1;
            }
        }
        return {-1,-1};
    }
};