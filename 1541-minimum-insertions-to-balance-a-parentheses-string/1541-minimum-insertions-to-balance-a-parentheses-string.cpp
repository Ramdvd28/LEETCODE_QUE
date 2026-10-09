class Solution {
public:
    int minInsertions(string s) {
        int ans=0;
        int n=s.size();
        int count=0;
        for(int i=0;i<n;i++){
            if(s[i]=='('){
                count++;
            }
            else{
                if(i+1<n && s[i+1]==')') i++;
                else ans++;
                if(count==0) ans++;
                else count--;
            }

        }
            return ans+count*2;
    }
};