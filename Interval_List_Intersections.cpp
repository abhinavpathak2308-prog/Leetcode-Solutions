class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        vector<vector<int>>ans;
        if (firstList.size()==0 || secondList.size()==0){
            return ans;
        }
        int i=0;
        int j=0;
        while (i!=firstList.size() && j!=secondList.size()){
            vector<int>l1(2,0);
            if (firstList[i][0]<secondList[j][0]){
                if (firstList[i][1]>=secondList[j][0]){
                    if (firstList[i][1]<secondList[j][1]){
                        l1[0]=secondList[j][0];
                        l1[1]=firstList[i][1];
                        ans.push_back(l1);
                        i++;
                    }else{
                        l1[0]=secondList[j][0];
                        l1[1]=secondList[j][1];
                        ans.push_back(l1);
                        j++;
                    }
                }else{
                    i++;
                }
            }else{
                if (secondList[j][1]>=firstList[i][0]){
                    if (secondList[j][1]<firstList[i][1]){
                        l1[0]=firstList[i][0];
                        l1[1]=secondList[j][1];
                        ans.push_back(l1);
                        j++;
                    }else{
                        l1[0]=firstList[i][0];
                        l1[1]=firstList[i][1];
                        ans.push_back(l1);
                        i++;
                    }
                }else{
                    j++;
                }
            }
        }
        return ans;
    }
};