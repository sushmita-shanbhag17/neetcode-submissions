class Solution {
public:
    double myPow(double x, int n) {

        double ans= 1;
        int bf = n;

        if(n< 0){
            bf = -bf;
            x= 1/x;
        }
        
        while(bf > 0){

            if(bf%2 == 1){
                ans = ans*x;
            }
            x = x*x;

            bf  = bf/2;
        }

        return ans;
        
    }
};
