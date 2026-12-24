class Solution {
    vector<bool> used;
    int target;
public:
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int sum= accumulate(nums.begin(),nums.end(),0);
        if(sum%k!=0) return false;
        target=sum/k;
        sort(nums.rbegin(),nums.rend());
        used.assign(nums.size(),false);
        return backtrack(nums,k,0,0);
    }
private:
    bool backtrack(vector<int>& nums, int k, int currentSum, int i){
        if(k==0) return true;
        if(currentSum==target) return backtrack(nums,k-1, 0,0);
        for (int j = i; j < nums.size(); j++) {
            if (used[j] || currentSum + nums[j] > target) continue;
            used[j] = true;
            if (backtrack(nums, k, currentSum + nums[j], j + 1)) return true;
            used[j] = false;
        }
        return false;
    }
};