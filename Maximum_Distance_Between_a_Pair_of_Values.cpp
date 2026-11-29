class Solution {
public:
    int maxDistance(vector<int>& nums1, vector<int>& nums2) {
        int i=0;
        int j=0;
        int m=0;
        while (i!=nums1.size() && j!=nums2.size()){
            if (i<=j){
                if (nums1[i]<=nums2[j]){
                    m=max(m,j-i);
                    j++;
                }else{
                    i++;
                }
            }else{
                j++;
            }
        }
        return m;
    }
};