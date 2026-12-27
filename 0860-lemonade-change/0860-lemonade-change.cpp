class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int ten = 0;
        int five = 0;

        for(int i = 0; i < bills.size(); i++){
            if(bills[i] == 20){
                if(ten > 0 && five > 0){
                    five--;
                    ten--;
                }
                else if(five >= 3){
                    five -= 3;
                }
                else{
                    return false;
                }
            }
            else if(bills[i] == 10 && five > 0){
                five--;
                ten++;
            }
            else if(bills[i] == 5){
                five++;
            }
            else{
                return false;
            }
        }

        return true;
    }
};