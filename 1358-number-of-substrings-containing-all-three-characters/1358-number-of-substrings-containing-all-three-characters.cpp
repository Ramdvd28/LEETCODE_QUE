class Solution {
public:
    int numberOfSubstrings(string s) {
        int count[3] = {-1, -1, -1};
    int res = 0;

    for (int i = 0; i < s.length(); i++) {
        count[s[i] - 'a'] = i;

        if (count[0] != -1 && count[1] != -1 && count[2] != -1) {
            res += 1 + min({count[0], count[1], count[2]});
        }
    }

    return res;
    }
};