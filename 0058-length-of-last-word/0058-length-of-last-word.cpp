class Solution {
public:
    int lengthOfLastWord(string s) {
        int n=s.size();
        int ans=0;
        while(!isalnum(s[n])){
            n--;
        }
        for(int i=n;i>=0;i--){
            if(isalnum(s[i])) ans++;
            else break;
        }
        return ans;
    }
};