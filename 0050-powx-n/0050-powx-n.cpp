class Solution {
public:
    double power(double num,int i , double x){
        if (i==0)return 1; // bs

        double half=power(num,i/2,x);
        if(i%2==0)return half*half;
        else return half*half*x;

    }

    double myPow(double x, int n) {
        double num = 1;
       double curr_pov= power(num,n,x);
        if (n<0)return 1/curr_pov;
        return curr_pov;
    }
};