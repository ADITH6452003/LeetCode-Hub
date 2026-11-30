class Solution {
public:
void backtrack(vector<int>&nums,int idx,vector<int>&current,vector<vector<int>>&ans,int k,int n,int sum){
    if(current.size() == k){
        if(sum == n)
        ans.push_back(current);
        return;
    }
    for(int i=idx;i<nums.size();i++){
        int nextsum = sum+nums[i];
        if(nextsum>n){
            break;
        }
        current.push_back(nums[i]);
        backtrack(nums,i+1,current,ans,k,n,sum+nums[i]);
        current.pop_back();
    }
}
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int>nums;
        for(int i = 1;i<10;i++){
            nums.push_back(i);
        }
        vector<int>current;
        vector<vector<int>>ans;
        backtrack(nums,0,current,ans,k,n,0);
        return ans;
    }
};