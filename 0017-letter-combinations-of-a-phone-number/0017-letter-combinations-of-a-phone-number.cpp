class Solution {
public:
void backtrack(string & digits,int idx,vector<string>&keypad,string& current,vector<string>&ans){
    if(current.size() == digits.size()){
        ans.push_back(current);
        return;
    }
    string letters = keypad[digits[idx] - '0'];
    for (auto ch : letters){
        current.push_back(ch);
        backtrack(digits,idx+1,keypad,current,ans);
        current.pop_back();
    }
}
    vector<string> letterCombinations(string digits) {
        vector<string>keypad = {
            "","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"
        };
        string current;
        vector<string>ans;
        backtrack(digits,0,keypad,current,ans);
        return ans;
    }
};