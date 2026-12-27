class Solution {
public:

    int numIdenticalPairs(vector<int>& nums) {
        int good = 0;
        unordered_map<int, int> f;

        for(int i = 0; i < nums.size(); i++){
            f[nums[i]]++;
        }

        for(auto x: f){
            if(x.second > 1){
                int n = (x.second * (x.second - 1)) / 2;
                good += n;
            }
        }

        return good;
    }
};