class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(),tokens.end());
        int up=0;
        int down=tokens.size()-1;
        int score=0;
        while (up<=down){
            if (tokens[up]<=power){
                power-=tokens[up];
                score++;
                up++;
            }
            else if (tokens[up]>power && score>0 && down-up>1){
                power+=tokens[down];
                down--;
                score--;
            }else{
                break;
            }
        }
        return score;
    }
};