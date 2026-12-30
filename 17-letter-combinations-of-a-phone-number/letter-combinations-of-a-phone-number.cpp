class Solution {
    static constexpr const char* KEYS[10] = {
        "", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"
    };

    void backtrack(const string& digits, int idx, string& curr, vector<string>& res) {
        if (idx == (int)digits.size()) {
            res.push_back(curr);
            return;
        }
        for (const char* p = KEYS[digits[idx] - '0']; *p != '\0'; ++p) {
            curr.push_back(*p);
            backtrack(digits, idx + 1, curr, res);
            curr.pop_back();
        }
    }

public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};
        vector<string> res;
        string curr;
        curr.reserve(digits.size());
        backtrack(digits, 0, curr, res);
        return res;
    }
};