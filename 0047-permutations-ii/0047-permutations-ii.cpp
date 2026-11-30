class Solution {
public:
void permutation(vector<int>&nums,vector<int>&current,vector<int>&used,vector<vector<int>>&ans){
    if(current.size() == nums.size()){
        ans.push_back(current);
        return; 
    }
    for(int i=0;i<nums.size();i++){
        if(used[i] == true){
            continue;
        }
        if(i>0 && nums[i] == nums[i-1] && !used[i-1]){
            continue;
        }
        current.push_back(nums[i]);
        used[i] = true;
        permutation(nums,current,used,ans);
        current.pop_back();
        used[i] = false;
    }
}
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<int>current;
        vector<vector<int>>ans;
        int n = nums.size();
        vector<int>used(n,false);
        sort(nums.begin(),nums.end());
        permutation(nums,current,used,ans);
        return ans;
    }
};