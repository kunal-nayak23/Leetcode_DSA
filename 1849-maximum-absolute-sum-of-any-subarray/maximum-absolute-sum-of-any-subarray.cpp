class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxSum=nums[0];
        int currSum=nums[0];

        for(int i=1;i<nums.size();i++){
            currSum=max(nums[i],currSum+nums[i]);
            maxSum=max(currSum,maxSum);
        }
        if(maxSum<0) return -maxSum;
        return maxSum;
    }

    int minSubarraySum(vector<int> &arr) {
        
        int minSum=arr[0];
        int currSum=arr[0];

            for(int i=1;i<arr.size();i++){
                currSum=min(arr[i],currSum+arr[i]);
                minSum=min(currSum,minSum);
            }

            if(minSum<0) return -minSum;
            return minSum;
    }

    int maxAbsoluteSum(vector<int>& nums) {
        int ans=nums[0];
        
        ans=max(maxSubArray(nums),minSubarraySum(nums));
        return ans;
    }
};