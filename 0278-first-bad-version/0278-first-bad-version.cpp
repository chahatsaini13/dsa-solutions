// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long l = 1;
        long long r = n;
        long long ans = n;

        while(l <= r){
            long long m = (l+r) / 2;

            if(isBadVersion(m) == true){
                ans = m;
                r = m-1;
            }else{
                l = m+1;
            }
        }

        return ans;
    }
};