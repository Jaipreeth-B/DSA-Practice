class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int buckets = 0;

        for (int i = 0; i < n; ++i) {
            if (hamsters[i] != 'H') continue;

            // 1. Already fed by a bucket on the left
            if (i > 0 && hamsters[i - 1] == 'B') {
                continue;
            }
            // 2. Greedy choice: place bucket on the right so it can share with i + 2
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                buckets++;
            }
            // 3. Fallback: place bucket on the left
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                buckets++;
            }
            // 4. Trapped on both sides
            else {
                return -1;
            }
        }
        return buckets;
    }
    //Complexity
    //Space: O(1)
    //Time O(n) with early return optimization where there are consecutive Hamsters being trapped.
};