class Solution {
public:
    int bitwiseComplement(int n) {
        int bit = 0;
        int temp = n;
        if(n == 0){
            return 1;
        }
        while(temp){
            bit++;
            temp >>= 1;
        }
        int mask = (1 << bit) - 1;
        return mask ^ n;
    }
};