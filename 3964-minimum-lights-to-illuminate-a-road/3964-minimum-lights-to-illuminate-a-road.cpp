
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

        vector<bool> vis(n, false);
        int count = 0;

        for(int i = 0; i < n; i++) {
            count += diff[i];
            vis[i] = (count > 0);
        }

        int res = 0;
        int i = 0;

        while(i < n) {
            if(vis[i]) {
                i++;
                continue;
            }

            int pos = min(i + 1, n - 1);
            res++;
            int right = min(n - 1, pos + 1);
            i = right + 1;
        }

        return res;
    }
};
