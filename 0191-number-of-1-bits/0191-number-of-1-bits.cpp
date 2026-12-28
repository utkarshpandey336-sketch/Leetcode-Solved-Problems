class Solution {
public:
    int hammingWeight(int n) {
         int count = 0;

        while(n > 0) {

            if(n & 1)    //chek for odd
                count++;

            n = n >> 1;  //n=n/2;
        }

        return count;
    }
};