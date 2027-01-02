class Solution {
public:
    int secondHighest(string s) {
        sort(s.rbegin(), s.rend());

        int first = -1;

        for(char c : s) {
            if(isdigit(c)) {
                if(first == -1)
                    first = c - '0';
                else if(c - '0' != first)
                    return c - '0';
            }
        }
        return -1;
    }
};