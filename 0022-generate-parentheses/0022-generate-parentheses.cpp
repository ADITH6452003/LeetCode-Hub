class Solution {
public:
void backtrack(int n,string current,vector<string>&ans,int openc,int closec){
    if(current.size() == 2*n){
        ans.push_back(current);
    }
    if(openc<n){
        current.push_back('(');
        backtrack(n,current,ans,openc+1,closec);
        current.pop_back();
    }
    if(closec<openc){
        current.push_back(')');
        backtrack(n,current,ans,openc,closec+1);
        current.pop_back();
    }
}
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        string current;
        backtrack(n,current,ans,0,0);
        return ans;
    }
};