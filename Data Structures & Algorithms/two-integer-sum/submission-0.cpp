class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int>check;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            int rem = target - nums[i];
            if(check.find(rem) != check.end()){
                vector<int>ans = {i, check[rem]};
                sort(ans.begin(), ans.end());
                return ans;
            }
            check[nums[i]] = i;
        }
        return {-1, -1};
    }
};
