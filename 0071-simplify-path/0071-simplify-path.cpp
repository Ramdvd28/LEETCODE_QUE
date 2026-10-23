
class Solution {
public:
    string simplifyPath(string path) {
        stack<string> st;
        int n = path.size();
        int i = 0;

        while (i < n) {
            if (path[i] == '/') {
                i++;
                continue;
            }

            string s = "";

            while (i < n && path[i] != '/') {
                s += path[i];
                i++;
            }

            if (s == ".") {
                continue;
            }
            else if (s == "..") {
                if (!st.empty()) {
                    st.pop();
                }
            }
            else {
                st.push(s);
            }
        }

        string ans = "";

        while (!st.empty()) {
            ans = "/" + st.top() + ans;
            st.pop();
        }

        if (ans == "") return "/";
        return ans;
    }
};
