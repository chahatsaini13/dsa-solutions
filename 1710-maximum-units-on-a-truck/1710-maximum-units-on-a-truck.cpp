class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        sort(boxTypes.begin(), boxTypes.end(), [](vector<int>& a, vector<int>& b){
            return a[1] > b[1];
        });

        int res = 0;

        for(int i = 0; i < boxTypes.size(); i++){
    
            while(boxTypes[i][0] > 0 && truckSize > 0){
                res += boxTypes[i][1];
                boxTypes[i][0]--;
                truckSize--;
            }
              
        }

        return res;
    }
};