class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>ans;
        sort(nums.begin(), nums.end());
        vector<int>arr;
        arr.push_back(nums[0]);
        for(int i = 0; i < n - 2; i++){
            for(int j = i + 1; j < n - 1; j++){
                int num1 = nums[i];
                int num2 = nums[j];
                int target = 0 - (num1 + num2);
                int lo = j + 1, hi = n - 1;
                while(lo <= hi){
                    int mid = lo + (hi - lo) / 2;
                    if(nums[mid] == target){
                        ans.push_back({num1, num2, target});
                        break;
                    }
                    else if(nums[mid] > target)hi = mid - 1;
                    else lo = mid + 1;
                }
            }
        }
        if(ans.empty())return ans;
        vector<vector<int>>final_ans;
        sort(ans.begin(), ans.end());
        final_ans.push_back(ans[0]);
        for(int i = 1; i < ans.size(); i++){
            if(ans[i] != ans[i - 1])final_ans.push_back(ans[i]);
        }
        return final_ans;
    }
};
