class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        vector<pair<int, int>>counts;
        sort(nums.begin(), nums.end());
        int curr = 1;
        for(int i = 1; i < n; i++){
            if(nums[i] != nums[i - 1]){
                counts.push_back({curr, nums[i - 1]});
                curr = 1;
            }else curr++;
        }counts.push_back({curr, nums[n - 1]});
        sort(counts.begin(), counts.end(), greater<>());
        vector<int>ans;
        for(int i = 0; i < k; i++){
            int val = counts[i].second;
            ans.push_back(val);
        }
        return ans;
    }
};
