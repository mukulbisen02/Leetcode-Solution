class Solution {
public:
    void fun(int open, int close, int n, string& temp, vector<string>& ans) {

        // Base Case
        if (open == n && close == n) {
            ans.push_back(temp);
            return;
        }

        // 1st choice - open (Place '(' if we haven't used all n opening brackets)
        if (open < n) {
            temp.push_back('(');
            fun(open + 1, close, n, temp, ans);
            temp.pop_back();
        }

        // 2nd choice - close (Place ')' only if it won't create an invalid prefix)
        if (close < open) {
            temp.push_back(')');
            fun(open, close + 1, n, temp, ans);
            temp.pop_back();
        }
    }

    vector<string> generateParenthesis(int n) {
        string temp;
        vector<string> ans;

        fun(0, 0, n, temp, ans);

        return ans;
    }
};