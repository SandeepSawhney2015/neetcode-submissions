class Solution {
public:
    int minExtraChar(string s, vector<string>& dictionary) {
        vector<int> memo(s.size(), INT_MIN);
        return minHelper(s, dictionary, memo, 0);
    }

    int minHelper(string& s, vector<string>& dictionary, vector<int>& memo, int sIndex) {

        if (sIndex >= s.size()) {
            return 0;
        }

        if (memo[sIndex] != INT_MIN) {
            return memo[sIndex];
        }

        // Skip the current character
        int res = 1 + minHelper(s, dictionary, memo, sIndex + 1);

        // Try taking every dictionary word
        for (auto& i : dictionary) {
            int x = 0;
            int y = sIndex;

            while (x < i.size() && y < s.size()) {
                if (s[y] != i[x]) {
                    break;
                }
                x++;
                y++;
            }

            if (x == i.size()) {
                res = min(res, minHelper(s, dictionary, memo, y));
            }
        }

        return memo[sIndex] = res;
    }
};