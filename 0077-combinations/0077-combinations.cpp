class Solution {
public:
void backtrack(const vector<int>&nums,int target,vector<int>&current,vector<vector<int>>&ans,int idx){
    if(current.size() == target){
        ans.push_back(current);
        return;
    }
    for(int i=idx;i<nums.size();i++){
        current.push_back(nums[i]);
        backtrack(nums,target,current,ans,i+1);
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
        backtrack(nums,k,current,ans,0);
        return ans;
    }
};