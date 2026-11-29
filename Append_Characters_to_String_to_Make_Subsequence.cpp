class Solution {
public:
    int appendCharacters(string s, string t) {
       int t1=0;
       int add=t.size();
       for (int s1=0;s1<s.size();s1++){
        if (s[s1]==t[t1]){
            t1++;
            add--;
        }
       }
       return add;
    }
};