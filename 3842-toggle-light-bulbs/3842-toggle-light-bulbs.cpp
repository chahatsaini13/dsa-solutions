class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> s;

        for(int x : bulbs){
            if(s.find(x) == s.end()){
                s.insert(x);
            }
            else{
                s.erase(x);
            }
        }

        vector<int> res(s.begin(), s.end());

        sort(res.begin(), res.end());

        return res;
    }
};