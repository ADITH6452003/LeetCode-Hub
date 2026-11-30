class Solution {
public:
bool backtrack(vector<int>&nums,vector<int>&used,int sum,int start,int target, int k,int bucket){
    if(bucket == k){
        return true;
    }
    if(sum == target){
        return backtrack(nums,used,0,0,target,k,bucket+1);
    }
    for(int i=start;i<nums.size();i++){
        int next = sum+nums[i];
        if(next>target || used[i]){
            continue;
        }
        if(i>start && nums[i] ==nums[i-1]&&!used[i-1]){
            continue;
        }
    used[i] = true;
    if(backtrack(nums,used,sum+nums[i],start+1,target,k,bucket)){
        return true;
    }
    used[i] = false;
    if(sum == 0){
        return false;
    }
    }
    return false;
}
    bool makesquare(vector<int>&nums) {
        int k = 4;
        int total = accumulate(nums.begin(),nums.end(),0);
        if(k<=0 || total%k !=0){
            return false;
        }
        int target = total/4;
        if(nums.back()>target){
            return false;
        }
        vector<int>used(nums.size(),false);
        return backtrack(nums,used,0,0,target,k,0);
    }
};