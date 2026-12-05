
class Solution {
public:
    string resultingString(string s) {
        string ans;

        for (char c : s) {
            if (!ans.empty()) {
                int diff = (c - ans.back() + 26) % 26;

                if (diff == 1 || diff == 25) {
                    ans.pop_back();
                    continue;
                }
            }

            ans.push_back(c);
        }

        return ans;
    }
};
