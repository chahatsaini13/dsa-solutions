class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> f;

        if(s.size() != t.size()){
            return false;
        }
        
        for(int i = 0; i < s.size(); i++){
            f[s[i]]++;
        }

        for(int i = 0; i < t.size(); i++){
            if(f.find(t[i]) != f.end() && f[t[i]] != 0) {
                f[t[i]]--;

                if(f[t[i]] == 0) {
                    f.erase(t[i]);
                }
            }
            else {
                return false;
            }
        }

        if(!f.empty()){
            return false;
        }

        return true;
    }
};