class Solution {
public:
    string reverseWords(string s) {
        int j = s.size()-1;
        int i=0;
        while(i<s.size() && s[i]==' '){
            s.erase(i,1);
            i++;
        }
        while(j>=0 && s[j]==' '){
            s.erase(j,1);
            j--;
        }
        int n = s.size();
        vector<string> temp;
        string str;
        for (int k = 0; k < n; k++) {
    if (s[k] == ' ') {
        if (!str.empty()) { // Also prevents pushing empty strings on multiple spaces
            temp.push_back(str);
            str = "";
        }
    } else {
        str += s[k];
    }
}
// Push the last word after the loop finishes
if (!str.empty()) {
    temp.push_back(str);
}
        int m = temp.size();
        s="";
        for(int k = m-1;k>=0;k--){
            s+=temp[k];
            s+=' ';
        }
        int r = s.size();
        s.erase(r-1,1);
        return s;
    }
};