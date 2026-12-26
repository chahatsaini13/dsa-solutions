class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        if(ransomNote.size() > magazine.size()){
            return false;
        }

        unordered_map<char,int> f;
        
        for(int i = 0; i < magazine.size(); i++){
            f[magazine[i]]++;
        }

        for(int i = 0; i < ransomNote.size(); i++){
            if(f.find(ransomNote[i]) != f.end() && f[ransomNote[i]] != 0){
                f[ransomNote[i]]--;

                if(f[ransomNote[i]] == 0){
                    f.erase(ransomNote[i]);
                }
            }
            else{
                return false;
            }
        }
    
        return true;
    }
};