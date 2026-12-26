class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int> res;
        int x = nums[0];
        res.push_back(x);

        for(int i = 1; i < nums.size(); i++){
            x = nums[i] + res[i-1];
            res.push_back(x);
        }

        return res;
    }
};