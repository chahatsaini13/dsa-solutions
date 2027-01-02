class Solution {
public:
    int secondHighest(string s) {
        string num = "";

        for(int i = 0; i < s.size(); i++){
            if(isdigit(s[i])){
                num += s[i];
            }
        }

        int largest = -1;
        int second = -1;

        for(int i = 0; i < num.size(); i++){
            int digit = num[i] - '0';

            if(digit > largest){
                second = largest;
                largest = digit;
            }
            else if(digit < largest && digit > second){
                second = digit;
            }
        }

        return second;
    
    }
};