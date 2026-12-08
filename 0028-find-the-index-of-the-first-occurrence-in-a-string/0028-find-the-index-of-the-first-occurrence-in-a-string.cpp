class Solution {
public:
    int strStr(string haystack, string needle) {
        int o = haystack.size();
        int p = needle.size();
        if(p>o){
            return -1;
        }
        int n=-1;
        for(int i=0;i<=o-p;i++){
            string temp;
            for(int j=0;j<p;j++){
                temp+=haystack[i+j];
            }
            if(temp == needle){
                n=i;
                break;
            }
        }
        return n;
    }
};