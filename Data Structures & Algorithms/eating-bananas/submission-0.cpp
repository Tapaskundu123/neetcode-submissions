class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {

        int maxi = INT_MIN;

        for(int x : piles) {
            maxi = max(maxi, x);
        }

        int i = 1;
        int j = maxi;

        while(i <= j) {

            int mid = i + (j - i) / 2;

            long long count = 0;

            for(int x : piles) {
                count += (x + mid - 1) / mid;
            }

            if(count <= h) {
                j = mid - 1;
            }
            else {
                i = mid + 1;
            }
        }

        return i;
    }
};