class Solution {
public:
    long long rate(vector<int>& piles, int mid){
        long long hours = 0;
        for(int x : piles){
            hours += x/mid + (x%mid ? 1 : 0);
        }
        cout << hours << " " << mid << endl;
        return hours;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        long long maxi = piles[0];
        for(long long x : piles) maxi = max(maxi, x);

        long long s = 1, e = maxi;
        long long mini = e;

        while(s <= e){
            long long mid = (e-s)/2 + s;
            if(rate(piles, mid) <= h){
                mini = mid;
                e = mid-1;

                // cout << mid << " ";
            }
            else s = mid+1;
        }

        return mini;
    }
};
