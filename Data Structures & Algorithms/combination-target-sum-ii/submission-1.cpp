class Solution {
    vector<vector<int>> res;
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) { 
        vector<int>cur;
        sort(candidates.begin(),candidates.end());
        dfs(candidates,target, cur, 0,0);
        return res;
    }
private:
    void dfs(vector<int>& candidates, int target, vector<int>&cur, int total, int i){
        if(total==target){
            res.push_back(cur);
            return;
        }
        if(total>target || i==candidates.size()) return;
        cur.push_back(candidates[i]);
        dfs(candidates, target, cur, total+candidates[i],i+1);
        cur.pop_back();
        while(i+1<candidates.size() && candidates[i]==candidates[i+1]) i++;
        dfs(candidates, target, cur, total,i+1);
    }
};
