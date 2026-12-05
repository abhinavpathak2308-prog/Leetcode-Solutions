class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>h;
        int more=0;
        long long sum=0;
        long long m=0;
        for (int i=0;i<k;i++){
            h[nums[i]]++;
            if (h[nums[i]]>1){
                more++;
            }
            sum+=nums[i];
        }
        if (more==0){
            m=max(m,sum);
        }
        int start=0;
        for (int i=k;i<nums.size();i++){
            h[nums[i]]++;
            sum+=nums[i];
            if (h[nums[i]]>1){
                more++;
            }
            if (h[nums[start]]>1){
                more--;
            }
            sum-=nums[start];
            h[nums[start]]--;
            start++;
            if (more==0){
                m=max(m,sum);
            }
        }
        return m;
    }
};