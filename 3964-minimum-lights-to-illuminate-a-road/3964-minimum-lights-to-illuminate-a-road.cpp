
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        int res = 0;
        int count = 0;
        int gap = 0;

        for(int i = 0; i < n; i++) {
            count += diff[i];

            if(count == 0) {
                gap++;
            }
            else {
                res += (gap + 2) / 3;
                gap = 0;
            }
        }

        res += (gap + 2) / 3;

        return res;
    }
};
