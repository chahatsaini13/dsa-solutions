class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int count = 0;
        unordered_map<string,int> f;

        for(int i = 0; i < arr.size(); i++){
            f[arr[i]]++;
        }

        for(int i = 0; i < arr.size(); i++){
            if(f[arr[i]] == 1){
                count++;

                if(count == k){
                    return arr[i];
                }
            }
        }

        return "";
    }
};