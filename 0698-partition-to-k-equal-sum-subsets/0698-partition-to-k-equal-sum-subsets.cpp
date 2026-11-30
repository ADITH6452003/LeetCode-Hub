class Solution {
public:
bool backtrack(vector<int>&nums,int target,int sum,int bucket,int start,int k,vector<int>&used){
        if(bucket == k){
            return true;
        }
        if(sum == target){
            return backtrack(nums,target,0,bucket+1,0,k,used);
        }
        for(int i=start;i<nums.size();i++){
            int nextsum = sum+nums[i];
            if(nextsum>target){
                continue;
            }
            if(used[i]){
                continue;
            }
            if(i>start && nums[i]==nums[i-1] && !used[i-1]){
                continue;
            }
            used[i] = true;
            if(backtrack(nums,target,sum+nums[i],bucket,i+1,k,used)){
                return true;
            }
            used[i] = false;
            if(sum == 0){
                return false;
            }
        }
        return false;
}
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int total = accumulate(nums.begin(),nums.end(),0);
        if (k <= 0 || total % k != 0) {
            return false;
        }
        int target = total/k;
        if (nums.back() > target) {
            return false;
        }
        vector<int>used(nums.size(),false);
        return backtrack(nums,target,0,0,0,k,used);
    }
};