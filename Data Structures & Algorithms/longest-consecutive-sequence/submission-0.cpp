class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0)return 0;
        sort(nums.begin(), nums.end());
        vector<int>updated;
        updated.push_back(nums[0]);
        for(int i = 1; i < nums.size(); i++){
            if(nums[i] == nums[i - 1])continue;
            updated.push_back(nums[i]);
        }
        int lcs = 1, curr = 1;
        for(int i = 1; i < updated.size(); i++){
            if(updated[i] == updated[i - 1] + 1)curr++;
            else{
                lcs = max(lcs, curr);
                curr = 1;
            }
        }
        lcs = max(lcs, curr);
        return lcs;
    }
};
