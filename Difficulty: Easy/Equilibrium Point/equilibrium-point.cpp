class Solution {
  public:
    int findEquilibrium(vector<int> &arr) {
         int n = arr.size();
         int leftSum = 0;
         int rightSum = 0;
         int totalSum = 0;
         
         for(auto curr : arr){
             totalSum += curr;
         }
         
         for(int i = 0; i < n; i++){
            rightSum = totalSum - arr[i] - leftSum;
            
            if(leftSum == rightSum) return i;
            
            leftSum += arr[i];
         }
         return -1;
         
    }
};