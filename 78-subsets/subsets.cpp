class Solution {
public:
    void getAllSub(vector<int>& nums, vector<int>& ans,int i, vector<vector<int>>& allSub){
        if(i == nums.size()){
            allSub.push_back({ans});
            return;
        }

        ans.push_back(nums[i]);
        getAllSub(nums, ans, i+1, allSub);

        ans.pop_back();
        getAllSub(nums, ans, i+1, allSub);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> allSubsets;
        vector<int> ans;
        getAllSub(nums, ans, 0, allSubsets);
        return allSubsets;
    }
};