class Solution {
public:
    bool isPalindrome(int x) {
        if(x < 0){
            return false;
        }

        // string s = to_string(x);
        // int j = s.size() - 1;

        // for(int i = 0; i < j; i++){
        //     if(s[i] != s[j]){
        //         return false;
        //     }
        //     j--;
        // }

        // return true;


        int og = x;
        long long rev = 0;

        while( x > 0){
            int n = x % 10;
            rev = rev * 10 + n;
            x /= 10;
        }

        return og == rev;
    }
};