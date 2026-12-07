class Solution {
public:

    int fun(int n){
        int sum=0;

        while(n>0){
            int rem=n%10;
            sum=sum+rem*rem;
            n=n/10;
        }
        return sum;  
    }

    bool isHappy(int n) {
        int slow=n,fast=n;

        while(true){
            slow=fun(slow);
            fast=fun(fast);
            fast=fun(fast);

            if(fast==slow) break;
        }
    return slow==1;
    }
};