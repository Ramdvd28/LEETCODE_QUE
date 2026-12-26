class Solution {
public:
    int maxVowels(string s, int k) {
        int n=s.size();
        int cnt=0,maxi=INT_MIN;
        for(int i=0;i<n;i++){
            if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u' ){
                cnt++;
            }
            if(i>=k){
                if(s[i-k]=='a' || s[i-k]=='e' || s[i-k]=='i' || s[i-k]=='o' || s[i-k]=='u' ){
                cnt--;
                } 
            }
            if(i>=k-1) maxi=max(maxi,cnt);
            if(maxi==k) break;
        }
        return maxi;
    }
};