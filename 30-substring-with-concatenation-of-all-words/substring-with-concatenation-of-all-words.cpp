class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> res;
        int n = s.size(), wordCount = words.size(), wordLen = words[0].size();
        if (n < wordCount * wordLen) return res;

        unordered_map<string_view, int> need;
        for (const string& w : words) {
            need[w]++;
        }

        string_view sv(s);
        for (int offset = 0; offset < wordLen; ++offset) {
            unordered_map<string_view, int> seen;
            int left = offset, count = 0;

            for (int right = offset; right + wordLen <= n; right += wordLen) {
                string_view w = sv.substr(right, wordLen);
                auto it = need.find(w);

                if (it == need.end()) {
                    seen.clear();
                    count = 0;
                    left = right + wordLen;
                } else {
                    seen[w]++;
                    count++;
                    while (seen[w] > it->second) {
                        string_view leftWord = sv.substr(left, wordLen);
                        seen[leftWord]--;
                        count--;
                        left += wordLen;
                    }
                    if (count == wordCount) {
                        res.push_back(left);
                    }
                }
            }
        }
        return res;
    }
};