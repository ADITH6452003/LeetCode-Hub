class Solution {
public:
void backtrack(vector<int>&nums,int target,int& ans,int idx,int sum){
    if(idx == nums.size()){
        if(sum == target){
            ans++;
        }
        return;
    }
        backtrack(nums,target,ans,idx+1,sum+nums[idx]);
        backtrack(nums,target,ans,idx+1,sum-nums[idx]);
}
    int findTargetSumWays(vector<int>& nums, int target) {
        int ans=0;
        backtrack(nums,target,ans,0,0);
        return ans;
    }
};