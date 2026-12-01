class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        ranges::sort(nums);
        vector<vector<int>>res;
        for(int i=0; i<n; i++){
            if(i>0&&nums[i]==nums[i-1]) continue;
            int l=i+1, r=n-1;
            int target=-nums[i];
            while(l<r){
                if(nums[r]+nums[l]==target){
                    res.push_back({nums[i], nums[l], nums[r]});
                    l++;
                    while(nums[l]==nums[l-1]&&l<r) l++;
                }else if(nums[r]+nums[l]<target){
                    l++;
                }else{
                    r--;
                }
            }
        }
        return res;
    }
};