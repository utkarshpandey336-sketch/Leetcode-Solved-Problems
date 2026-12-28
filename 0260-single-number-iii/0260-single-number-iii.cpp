class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
         long xorAll = 0;

        // XOR all elements
        for(int num : nums) {
            xorAll ^= num;
        }

        // Isolate rightmost set bit
        int bit = (xorAll & (xorAll-1))^xorAll;

        int a = 0, b = 0;

        // Divide into two groups and XOR separately
        for(int num : nums) {
            if(num & bit) {
                a ^= num;
            }
            else {
                b ^= num;
            }
        }

        return {a, b};
    }
};