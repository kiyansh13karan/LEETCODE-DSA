class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        array<int, 101> state{};
        for (int b : bulbs) {
            state[b] ^= 1;
        }

        vector<int> res;
        for (int i = 1; i <= 100; ++i) {
            if (state[i]) {
                res.push_back(i);
            }
        }
        return res;
    }
};