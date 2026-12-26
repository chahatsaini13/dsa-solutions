class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> f;
        vector<int> res;

        for(int i = 0; i < bulbs.size(); i++){
            f[bulbs[i]]++;
        }

        for(auto x: f){
            if(x.second % 2 == 1){
                res.push_back(x.first);
            }
        }

        sort(res.begin(), res.end());
        return res;
    }
};