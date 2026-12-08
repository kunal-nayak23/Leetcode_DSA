class Solution {
public:
    int maxSumSub(vector<int> &nums){
        int currSum=nums[0];
        int maxSum=nums[0];

        for(int i=1;i<nums.size();i++){
            currSum=max(nums[i] + currSum,nums[i]);
            maxSum=max(maxSum,currSum);
        }
        return maxSum;
    }
    
    int minSumSub(vector<int> &nums){
        int currSum=nums[0];
        int minSum=nums[0];

        for(int i=1;i<nums.size();i++){
            currSum=min(nums[i] + currSum,nums[i]);
            minSum=min(minSum,currSum);
        }

        int sumOfArr=0;
        for(int i=0;i<nums.size();i++){
           sumOfArr+=nums[i];
        }

        int maxSum=sumOfArr-minSum;

        return maxSum;
        
    }

    int maxSubarraySumCircular(vector<int>& nums) {
        int ans=max(maxSumSub(nums),minSumSub(nums));

        if(maxSumSub(nums) < 0) {  // If maximum subarray sum is negative, all elements are negative.
           return maxSumSub(nums);
        }
        
        return ans;
    }
};