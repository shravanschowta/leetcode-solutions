class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = static_cast<int>(s.size());
        int m = static_cast<int>(sub.size());
        if (m > n) return false;

        bool canReplace[128][128] = {false};
        for (const auto& rule : mappings) {
            unsigned char oldChar = static_cast<unsigned char>(rule[0]);
            unsigned char newChar = static_cast<unsigned char>(rule[1]);
            if (oldChar < 128 && newChar < 128) {
                canReplace[oldChar][newChar] = true;
            }
        }

        for (int i = 0; i <= n - m; ++i) {
            bool matched = true;
            for (int j = 0; j < m; ++j) {
                unsigned char orig = static_cast<unsigned char>(sub[j]);
                unsigned char target = static_cast<unsigned char>(s[i + j]);
                if (orig != target && !canReplace[orig][target]) {
                    matched = false;
                    break;
                }
            }
            if (matched) return true;
        }

        return false;
    }
};