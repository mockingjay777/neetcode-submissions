class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i = 0, j = heights.size() - 1;
        int area = (j - i) * min(heights[i], heights[j]);
        int ans = area;
        while(i < j){
            if(heights[i] < heights[j])i++;
            else j--;
            area = (j - i) * min(heights[i], heights[j]);
            ans = max(ans, area);
        }
        return ans;
    }
};
