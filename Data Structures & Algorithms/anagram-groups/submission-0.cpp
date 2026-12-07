class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        vector<string>sorted(n);
        for(int i = 0; i < n; i++){
            string s = strs[i];
            sort(s.begin(), s.end());
            sorted[i] = s;
        }
        unordered_map<string, vector<int>>groups;
        for(int i = 0; i < n; i++){
            groups[sorted[i]].push_back(i);
        }
        vector<vector<string>>ans;
        for(auto [key, val] : groups){
            vector<int>ind = val;
            vector<string>row;
            for(int i = 0; i < ind.size(); i++){
                row.push_back(strs[ind[i]]);
            }
            ans.push_back(row);
        }
        return ans;
    }
};
