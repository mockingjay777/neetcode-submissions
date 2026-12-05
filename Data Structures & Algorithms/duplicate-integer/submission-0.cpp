class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int>check;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            if(check.contains(nums[i])){
                return true;
            }check.insert(nums[i]);
        }
        return false;
    }
};