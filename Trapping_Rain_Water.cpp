class Solution {
public:
    int trap(vector<int>& height) {
        int left=0;
        int right=height.size()-1;
        int leftmax=height[0];
        int rightmax=height[height.size()-1];
        int water=0;
        while (left<=right){
            if (height[left]>height[right]){
                if (rightmax>height[right]){
                    water+=rightmax-height[right];
                }else{
                    rightmax=height[right];
                }
                right--;
            }else{
                if (leftmax>height[left]){
                    water+=leftmax-height[left];
                }else{
                    leftmax=height[left];
                }
                left++;
            }
        }
        return water;
    }
};