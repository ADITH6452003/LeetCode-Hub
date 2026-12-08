class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.length()-1;
        while(s[n] == ' ' && n>=0){
            s.erase(n,1);
            n--;
        }
        n = s.length();
        int c=0;
        for(int i=n-1;i>=0;i--){
            if(s[i] == ' '){
                break;
            }
            c++;
        }
        return c;
    }
};