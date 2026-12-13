class Solution {
public:
    int mySqrt(int x) {int ans = 0;
 
        int low = 0;
        int high =x;
 
        while (low <= high) {
            int mid = low + (high - low) / 2;
 
            // Use long long so mid x mid does not overflow for large n.
            long long square = 1LL * mid * mid;
 
            // If mid x mid is valid, try to find a bigger valid value.
            if (square <= x) {
                ans = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
 
        return ans;
        
    }
};