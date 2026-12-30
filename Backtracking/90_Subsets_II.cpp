class Solution {
public:
    void solve(vector<int>& nums, vector<vector<int>>& ans, int i, vector<int>& temp) {
        ans.push_back(temp);
        for(int j = i; j < nums.size(); j++) {
            if(j > i && nums[j] == nums[j-1]) continue;
            temp.push_back(nums[j]);
            solve(nums, ans, j+1, temp);
            temp.pop_back();
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        sort(nums.begin(), nums.end());
        solve(nums, ans, 0, temp);
        return ans;
    }
};