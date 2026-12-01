class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int totalSum=0;
        int curMax=0;
        int maxSum=INT_MIN;
        int curMin=0;
        int minSum=INT_MAX;

        for(int num:nums){
            totalSum+=num;
            curMax+=num;
            curMin+=num;
            maxSum=max(curMax, maxSum);
            minSum=min(curMin, minSum);
            if(curMax<0)    curMax=0;
            if(curMin>0)    curMin=0;
        }

        if(maxSum<0)    return maxSum;
        return max(maxSum, totalSum-minSum);
    }
};