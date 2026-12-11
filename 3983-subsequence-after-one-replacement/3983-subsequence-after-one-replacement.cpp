
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        vector<int> prefix(n + 1, m);
        vector<int> suffix(n + 1, -1);

        // Step 1: Calculate prefix positions
        prefix[0] = -1;

        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && s[i] != t[j]) {
                j++;
            }

            if (j == m) break;

            prefix[i + 1] = j;
            j++;
        }

        // Already a subsequence
        if (prefix[n] != m) return true;

        // Step 2: Calculate suffix positions
        suffix[n] = m;

        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && s[i] != t[j]) {
                j--;
            }

            if (j < 0) break;

            suffix[i] = j;
            j--;
        }

        // Step 3: Try replacing each character
        for (int i = 0; i < n; i++) {
            if (prefix[i] + 1 < suffix[i + 1]) {
                return true;
            }
        }

        return false;
    }
};
