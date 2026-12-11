class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        set<int>s;
        int n = nums.size();
        vector<int>newn(n,0);
        for(int i=0;i<n;i++){
            s.insert(nums[i]);
        }
        int i=0;
        for(auto x:s){
            newn[i] = x;
            i++;
        }
        nums = newn;
        return s.size();
    }
};