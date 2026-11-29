class Solution {
public:
    int minimumLength(string s) {
        int start=0;
        int end=s.size()-1;
        int c=s.size();
        while (start<end){
            if (s[start]==s[end]){
                c--;
                if (s[start]==s[start+1] && start+1!=end){
                    start++;
                }else if (s[end]==s[end-1] && end-1!=start){
                    end--;
                }else{
                    start++;
                    end--;
                    c--;
                }
            }else{
                break;
            }
        }
        return c;
    }
};