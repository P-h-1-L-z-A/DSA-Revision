class Solution {
public:
    void parenthesis(string& s, int n, int close, int open,
                     vector<string>& ans) {
        if (s.size() == 2 * n) {
            ans.push_back(s);
            return;
        }
        if (open < n) {
            s.push_back('(');
            parenthesis(s, n, close, open + 1, ans);
            s.pop_back();
        }
        if (close < open) {
            s.push_back(')');
            parenthesis(s, n, close + 1, open, ans);
            s.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string s = "";
        int close = 0, open = 0;
        parenthesis(s, n, close, open, ans);
        return ans;
    }
};