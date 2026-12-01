class Solution {
public:
void backtrack(string digits,vector<string>&keypad,string current,vector<string>&ans,int idx){
    if(current.size() == digits.size()){
        ans.push_back(current);
        return;
    }
    string letter = keypad[digits[idx] - '0'];
    for(auto ch : letter){
        current.push_back(ch);
        backtrack(digits,keypad,current,ans,idx+1);
        current.pop_back();
    }
}
    vector<string> letterCombinations(string digits) {
        vector<string>keypad = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        string current;
        vector<string>ans;
        backtrack(digits,keypad,current,ans,0);
        return ans;
    }
};