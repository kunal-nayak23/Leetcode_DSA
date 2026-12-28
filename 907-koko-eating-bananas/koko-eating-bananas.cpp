class Solution {
public:
    // mid is the speed which we are guessing
    long long hours(vector<int>& piles, int size, int mid) {
        long long hours = 0;
        for(int i = 0; i < size; i++) {
            hours += piles[i] / mid;
            if(piles[i] % mid != 0) {
                hours++;
            }
        }
        return hours;
    }

    int findMax(vector<int>& a) {
        int maxi = INT_MIN;
        for(int i = 0; i < a.size(); i++) {
            maxi = max(maxi, a[i]);
        }
        return maxi;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = findMax(piles);
        int n = piles.size();
        int res = high;

        while(low <= high) {
            int mid = low + (high - low) / 2;
            long long hrs = hours(piles, n, mid);

            if(hrs <= h) {
                res = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return res;
    }
};