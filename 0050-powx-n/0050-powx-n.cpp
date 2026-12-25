class Solution {
public:
    double myPow(double x, int n) {
        double ans = 1;
        long long bin;
        bool change = false;
        if(n < 0){
            change = true;
            bin = n * -1LL;            
        }else
            bin = n;

        while(bin > 0){
            if(bin % 2 == 1)
                ans *= x;
            x *= x;
            bin /= 2;
        }

        if(change == true)
            return 1/ans;
        else
            return ans;
    }
};