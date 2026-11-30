class Solution {
public:
void backtrack(vector<int>&nums,int idx,vector<int>&current,int target,vector<vector<int>>&ans,int sum){
        if(sum == target){
            ans.push_back(current);
            return;
        }
        for(int i=idx;i<nums.size();i++){
            int nextsum = sum+nums[i];
            if(nextsum>target){
                continue;
            }
            current.push_back(nums[i]);
            backtrack(nums,i,current,target,ans,sum+nums[i]);
            current.pop_back();
        }
}
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int>current;
        vector<vector<int>>ans;
        // sort(nums.begin(),nums.end());
        backtrack(nums,0,current,target,ans,0);
        return ans;
    }
};