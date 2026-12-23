class Solution {
public:
    bool makesquare(vector<int>& matchsticks) {
        int sum = accumulate(matchsticks.begin(), matchsticks.end(), 0);
        if(sum%4!=0) return false;
        
        int length = sum / 4;
        vector<int> sides(4,0);
        sort(matchsticks.rbegin(), matchsticks.rend());
        return backtrack(matchsticks,sides,0,length);
    }

private:
    bool backtrack(vector<int>& matchsticks,vector<int>& sides, int i, int length){
        if(i==matchsticks.size()) return true;
        for(int j=0;j<4;j++){
            if(sides[j]+matchsticks[i]<=length){
                sides[j]+=matchsticks[i];
                if(backtrack(matchsticks,sides,i+1,length)) return true;
                sides[j]-=matchsticks[i];
            }
        }
        return false;
    }
};