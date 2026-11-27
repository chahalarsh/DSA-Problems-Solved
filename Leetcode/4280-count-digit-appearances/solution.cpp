class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int res = 0;
        for(int num: nums){
            while( num > 0){
                int t = num % 10;
                if( t == digit){
                    res++;
                }
                num /= 10;
            }
        }
        return res;
    }
};
