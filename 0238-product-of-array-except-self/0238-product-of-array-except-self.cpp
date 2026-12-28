class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int lp = 1;
        int rp = 1;
        int prod = 1;
        vector<int> res;

        for(int i = 0; i < nums.size(); i++){
            res.push_back(lp);
            lp *= nums[i];

        }

        for(int j = nums.size()-1; j > -1;j--){
            res[j] *= rp;
            rp *= nums[j];
        }

        return res;

    }
};