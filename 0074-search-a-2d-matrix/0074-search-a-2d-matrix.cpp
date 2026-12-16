class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        //empty matrix wala edge case
        if (matrix.empty() || matrix[0].empty()) return false;

        int low = 0, high = matrix.size() - 1;
        int row = -1;

        while(low <= high){
            int mid = low + (high - low)/2;
            if(matrix[mid][0] < target){
                row = mid;
                low = mid+1;
            }else if(matrix[mid][0] > target){
                high = mid - 1;
            }else{
                return true;
            }
        }

        if(row == -1){
            return false;
        }else{
            low = 0; high = matrix[row].size() - 1;
        }

        while(low <= high){
            int mid = low + (high - low)/2;
            if(matrix[row][mid] > target){
                high = mid-1;
            }else if(matrix[row][mid] < target){
                low = mid+1;
            }else return true;
        }

        return false;
    }
};