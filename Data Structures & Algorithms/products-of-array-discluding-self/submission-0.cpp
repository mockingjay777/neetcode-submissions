class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        long long product = 1;
        long long product_without_zero = 1;
        int count_zero = 0;
        for(int i = 0; i < n; i++){
            if(nums[i] == 0){
                count_zero++;
            }else{
                product_without_zero *= nums[i];
            }
            product *= nums[i];
        }
        vector<int>output(n);
        for(int i = 0; i < n; i++){
            if(nums[i] == 0 && count_zero == 1)output[i] = product_without_zero;
            else if(nums[i] == 0 && count_zero > 1)output[i] = product;
            else output[i] = product / nums[i];
        }
        return output;
    }
};
