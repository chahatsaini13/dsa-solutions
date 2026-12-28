class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        unordered_map<string, vector<string>> f;

        for(int i = 0; i < strs.size(); i++){
            string temp = strs[i];

            sort(temp.begin(), temp.end());

            f[temp].push_back(strs[i]);
        }

        for(auto x : f){
            res.push_back(x.second);
        }

        return res;
    }
};