class Solution {
public:
    int minimumRefill(vector<int>& plants, int capacityA, int capacityB) {
        int left=0;
        int right=plants.size()-1;
        int a=capacityA;
        int b=capacityB;
        int fill=0;
        while (left<=right){
            if (left==right){
                if (a>=b){
                    if (a>=plants[left]){
                        a-=plants[left];
                    }else{
                        fill++;
                        a=capacityA;
                        a-=plants[left];
                    }
                }else{
                    if (b>=plants[right]){
                        b-=plants[right];
                    }else{
                        fill++;
                        b=capacityB;
                        b-=plants[right];
                    }
                }
                break;
            }
            if (plants[left]>a){
                fill++;
                a=capacityA;
                a-=plants[left];
                left++;
            }else{
                a-=plants[left];
                left++;
            }
            if (plants[right]>b){
                fill++;
                b=capacityB;
                b-=plants[right];
                right--;
            }else{
                b-=plants[right];
                right--;
            }
        }
        return fill;
    }
};