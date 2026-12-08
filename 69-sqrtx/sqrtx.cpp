class Solution {
public:
    int mySqrt(int x) {
        if (x == 0) return 0;
        
        int left = 1;
        int right = x;
        
        while (left <= right) {
            // Use left + (right - left) / 2 to prevent integer overflow
            int mid = left + (right - left) / 2;
            
            // Use division to avoid overflow when checking mid * mid > x
            if (mid > x / mid) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        
        // right is the largest integer whose square is <= x
        return right;
    }
};   