class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            less<pair<int, int>>
        > pq;
        unordered_map<int, int> f;
        vector<int> res;

        for(int i = 0; i < nums.size(); i++){
            f[nums[i]]++;
        }

        for(auto x: f){
            pq.push({x.second, x.first});
        }

        while(k > 0){
            pair<int, int> temp = pq.top();
            res.push_back(temp.second);
            k--;
            pq.pop();
        }

        return res;
    }
};