class Solution {
public:
    bool binarySearch(vector<int>& a, int target){
        int s = 0, e = a.size()-1;

        while(s <= e){
            int mid = (e-s)/2 + s;
            if(a[mid] == target) return true;
            else if(a[mid] < target) s = mid+1;
            else e = mid-1;
        }
        
        return false;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = matrix[0].size();

        for(int i=0; i<n; i++){
            if(target >= matrix[i][0] && 
            target <= matrix[i][m-1]){
                if(binarySearch(matrix[i], target))
                    return true;
            }
        }

        return false;
    }
};
