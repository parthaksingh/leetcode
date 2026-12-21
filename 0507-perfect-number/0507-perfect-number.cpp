class Solution
{
public:
    bool checkPerfectNumber(int num){
        if(num <= 1)
            return false;

        int total = 1;
        for(int i = 2; i*i < num ; i++){
            if(num % i == 0){
                total+= i;
                int dig = num/i;
                if(dig != i){
                    total += dig;
                }
            }
        }
        return total == num;
    }
};