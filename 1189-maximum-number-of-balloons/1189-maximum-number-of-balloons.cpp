class Solution {
public:
    int mini(vector<int>& res){
        int minis = INT_MAX;

        for(int i = 0; i < res.size(); i++){
            if(res[i] < minis){
                minis= res[i];
            }
        }
        return minis;
    }
    int maxNumberOfBalloons(string text) {
        unordered_map<char, int> f;
        vector<int> res;

        for(int i = 0; i < text.size(); i++){
            f[text[i]]++;
        }

        for(auto x: f){
            if(x.first == 'b' || x.first == 'a' || x.first == 'n'){
                res.push_back(x.second);
            }
            else if(x.first == 'l' || x.first == 'o'){
                res.push_back((x.second)/2);
            }
        }

        if(res.size() < 5){
            return 0;
        }

        int ans = mini(res);
        return ans;
    }
};