class Solution {
public:
    bool isVowel(char ch){
        return ch=='a' || ch=='e' || ch=='i' ||
               ch=='o' || ch=='u';
    }

    int maxVowels(string s, int k) {
        int n=s.size();
        int cnt=0,maxi=0;

        for(int i=0;i<n;i++){
            if(isVowel(s[i])) cnt++;

            if(i>=k && isVowel(s[i-k])) cnt--;

            if(i>=k-1) maxi=max(maxi,cnt);

            if(maxi==k) break;
        }
        return maxi;
    }
};