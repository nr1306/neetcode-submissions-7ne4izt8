class Solution {
public:
    int search(vector<int>& nums, int target) {
        int s = 0, e = nums.size()-1;
    
        while(s <= e){
            int mid = (e-s)/2 + s;
            if(nums[mid] == target) return mid;

            else if(nums[s] <= nums[mid]){
                if(target >= nums[s] 
                && target <= nums[mid]){
                    e = mid-1;
                }
                else s = mid+1;
            }
            else if(nums[mid] <= nums[e]){
                if(target >= nums[mid] 
                && target <= nums[e]){
                    s = mid+1;
                }
                else e = mid-1;
            }
        }

        return -1;
    }
};
