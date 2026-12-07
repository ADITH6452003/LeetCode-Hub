class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n=nums.size();
        vector<int>num;
        for(int i=0;i<n;i++){
            if(nums[i]!=val){
                num.push_back(nums[i]);
            }
        }
        for(int i=0;i<num.size();i++){
            nums[i] = num[i];
        }
        for(int i=num.size();i<n;i++){
            nums[i] = val;
        }
        return num.size();
    }
};