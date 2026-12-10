class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>h;
        for (int i=0;i<nums.size();i++){
            h[nums[i]]=i;
        }
        for (int i=0;i<operations.size();i++){
            int ind=h[operations[i][0]];
            nums[ind]=operations[i][1];
            h[operations[i][1]]=ind;
        }
        return nums;
    }
};