class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n1 = static_cast<int>(s1.size());
        int n2 = static_cast<int>(s2.size());

        constexpr int OFFSET = 1000;
        constexpr int DIFF_RANGE = 2001;

        vector<vector<vector<int8_t>>> memo(
            n1 + 1, vector<vector<int8_t>>(n2 + 1, vector<int8_t>(DIFF_RANGE, -1))
        );

        auto dfs = [&](auto& self, int i, int j, int diff) -> bool {
            if (i == n1 && j == n2) return diff == 0;

            int8_t& state = memo[i][j][diff + OFFSET];
            if (state != -1) return state == 1;

            bool ans = false;

            if (i < n1 && isdigit(static_cast<unsigned char>(s1[i]))) {
                int k = i;
                int cur = 0;
                while (k < n1 && isdigit(static_cast<unsigned char>(s1[k]))) {
                    cur = cur * 10 + (s1[k] - '0');
                    ++k;
                    if (self(self, k, j, diff + cur)) {
                        ans = true;
                        break;
                    }
                }
            } else if (j < n2 && isdigit(static_cast<unsigned char>(s2[j]))) {
                int k = j;
                int cur = 0;
                while (k < n2 && isdigit(static_cast<unsigned char>(s2[k]))) {
                    cur = cur * 10 + (s2[k] - '0');
                    ++k;
                    if (self(self, i, k, diff - cur)) {
                        ans = true;
                        break;
                    }
                }
            } else {
                if (diff == 0) {
                    if (i < n1 && j < n2 && s1[i] == s2[j]) {
                        ans = self(self, i + 1, j + 1, 0);
                    }
                } else if (diff > 0) {
                    if (j < n2) {
                        ans = self(self, i, j + 1, diff - 1);
                    }
                } else {
                    if (i < n1) {
                        ans = self(self, i + 1, j, diff + 1);
                    }
                }
            }

            state = ans ? 1 : 0;
            return ans;
        };

        return dfs(dfs, 0, 0, 0);
    }
};