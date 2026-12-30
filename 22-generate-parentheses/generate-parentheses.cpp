class Solution {
    void backtrack(int n, int open, int close, string& curr, vector<string>& res) {
        if ((int)curr.size() == 2 * n) {
            res.push_back(curr);
            return;
        }
        if (open < n) {
            curr.push_back('(');
            backtrack(n, open + 1, close, curr, res);
            curr.pop_back();
        }
        if (close < open) {
            curr.push_back(')');
            backtrack(n, open, close + 1, curr, res);
            curr.pop_back();
        }
    }

public:
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string curr;
        curr.reserve(2 * n);
        backtrack(n, 0, 0, curr, res);
        return res;
    }
};