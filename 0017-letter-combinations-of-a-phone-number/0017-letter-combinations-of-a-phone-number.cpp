class Solution {
public:
void backtrack(const string& digits,const vector<string>&keypad,vector<string>&ans,string current,int idx){
    if(digits.size()==current.size()){
        ans.push_back(current);
        return;
    }
    string words = keypad[digits[idx]-'0'];
    for(auto &word:words){
        current.push_back(word);
        backtrack(digits,keypad,ans,current,idx+1);
        current.pop_back();
    }
}
    vector<string> letterCombinations(string digits) {
        string current;
        vector<string> ans;
        vector<string>keypad = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        backtrack(digits,keypad,ans,current,0);
        return ans;
    }
};