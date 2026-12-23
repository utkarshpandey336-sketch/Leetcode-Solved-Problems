class Solution {
public:
    int addDigits(int num) {
        int no=num;
        int sum=0;
        while(no>0){
            int a=no%10;
            sum+=a;
            no=no/10;
            if(no==0 && sum >= 10){
                no=sum;
                sum=0;
            }
        }
        return sum;
    }
};