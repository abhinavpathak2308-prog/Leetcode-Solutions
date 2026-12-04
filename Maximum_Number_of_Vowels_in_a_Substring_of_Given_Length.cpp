class Solution {
public:
    int maxVowels(string s, int k) {
        int vow=0;
        int start=0;
        int m=0;
        for (int i=0;i<k;i++){
            if (s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
                vow++;
            }
        }
        m=max(m,vow);
        for (int i=k;i<s.size();i++){
            if (s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
                vow++;
            }
            if (s[start]=='a' || s[start]=='e' || s[start]=='i' || s[start]=='o' || s[start]=='u'){
                vow--;
            }
            m=max(m,vow);
            start++;
        }
        return m;
    }
};