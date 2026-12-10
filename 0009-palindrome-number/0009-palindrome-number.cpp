class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }
        string digits = to_string(x);
        int n = digits.size()-1;
        int i=0;
        while(i<=n){
            if(digits[i]!=digits[n]){
                return false;
            }
            i++;
            n--;
        }
        return true;
    }
};