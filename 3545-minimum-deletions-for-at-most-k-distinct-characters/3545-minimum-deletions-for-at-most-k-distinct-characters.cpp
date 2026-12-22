class Solution {
public:
    int minDeletion(string s, int k) {
        int count[26] = {0};
        for (char c : s) {
            count[c - 'a']++;
        }

        int distinct = 0;
        for (int f : count) {
            if (f > 0) distinct++;
        }

        int deletions = 0;
        while (distinct > k) {
            int minIdx = -1;
            for (int i = 0; i < 26; i++) {
                if (count[i] > 0 && (minIdx == -1 || count[i] < count[minIdx])) {
                    minIdx = i;
                }
            }
            deletions += count[minIdx];
            count[minIdx] = 0;
            distinct--;
        }

        return deletions;
    }
    //Complexity
    //Time : O(N) // specific : O(N+26 * (26-k))
    //Space : O(1) // specific:  O(26)
};