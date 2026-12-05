class Solution {
public:
    int findMin(vector<int> &nums) {
        int s = 0, e = nums.size()-1;
        int mini = INT_MAX;
        while(s <= e){
            int mid = (e-s)/2 + s;
            if(nums[s] <= nums[mid]){
                mini = min(mini, nums[s]);
                s = mid + 1;
            }
            else if(nums[mid] <= nums[e]){
                mini = min(mini, nums[mid]);
                e = mid-1;
            }
        }

        return mini;
    }
};
