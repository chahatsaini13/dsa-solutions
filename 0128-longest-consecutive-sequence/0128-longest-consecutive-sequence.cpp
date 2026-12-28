class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seq;
        int len = 0;
        int ans = 0;
        int start = -1;

        for(int i = 0; i < nums.size(); i++){
            seq.insert(nums[i]);
        }

        for(auto x:seq){
            if(seq.find(x-1) == seq.end()){
                len = 1;
                int n = x + 1;

                while(seq.find(n) != seq.end()){
                    len++;
                    n++;
                }

                ans = max(ans, len);
            }
        }

        return ans;
    }
};