class Solution {
public:
void backtrack(vector<int>&nums,int idx,vector<int>&current,vector<vector<int>>&ans,int k){
    if(current.size() == k){
        ans.push_back(current);
        return;
    }
    for(int i=idx;i<nums.size();i++){
        current.push_back(nums[i]);
        backtrack(nums,i+1,current,ans,k);
        current.pop_back();
    }
}
    vector<vector<int>> combine(int n, int k) {
        vector<int>nums;
        for(int i=1;i<=n;i++){
            nums.push_back(i);
        }
        vector<int>current;
        vector<vector<int>>ans;
        backtrack(nums,0,current,ans,k);
        return ans;
    }
};