class Solution {
public:
    bool isSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        vector<bool>found(n,false);
        int num = 0;
        for(int i=0;i<n;i++){
            for(int j=num;j<m;j++){
                if(s[i] == t[j]){
                    num = j+1;
                    found[i] = true;
                    break;
                }
            }
        }
        for(int i=0;i<n;i++){
            if(found[i] == false){
                return false;
            }
        }
        return true;
    }
};