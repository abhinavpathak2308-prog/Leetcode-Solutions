class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int>ans;
        if (s.size()<p.size()){
            return ans;
        }
        int k=p.size();
        vector<int>v(26,0);
        vector<int>compare=v;
        for (int i=0;i<p.size();i++){
            v[p[i]-'a']++;
        }
        int start=0;
        for (int i=0;i<s.size();i++){
            v[s[i]-'a']--;
            if (i-start+1>k){
                v[s[start]-'a']++;
                start++;
            }
            if (v==compare && i-start+1==k){
                ans.push_back(start);
            }
        }
        return ans;
    }
};