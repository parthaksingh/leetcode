class Solution {
public:
    int reverse(int x) {
        return helper(x, 0);
    }

private:
    int helper(int x, int rev){
        if(x == 0)
            return rev;

        int digit = x%10;
        x/=10;

        if(rev > INT_MAX/10 || rev < INT_MIN/10){
            return 0;
        }
        return helper(x, rev*10+digit);
    }
};