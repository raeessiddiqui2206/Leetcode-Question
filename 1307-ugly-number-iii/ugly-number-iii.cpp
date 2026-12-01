class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long la = a, lb = b, lc = c;
        
        long long ab = lcm(la, lb);
        long long ac = lcm(la, lc);
        long long bc = lcm(lb, lc);
        long long abc = lcm(ab, lc);

        long long low = 1, high = 2000000000;
        
        while (low < high) {
            long long mid = low + (high - low) / 2;
            long long count = (mid / la) + (mid / lb) + (mid / lc)
                            - (mid / ab) - (mid / ac) - (mid / bc)
                            + (mid / abc);
                            
            if (count >= n) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }
        
        return low;
    }
};
