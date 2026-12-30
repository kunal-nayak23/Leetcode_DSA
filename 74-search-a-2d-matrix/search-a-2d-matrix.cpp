class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size(); // no. of rows 
        int m=matrix[0].size();// no. of columns

        int low=0;
        int high=m*n-1;
        while(low<=high){
            int guess=low+(high-low)/2;
            int row=guess / m;
            int column=guess % m;
            if(matrix[row][column]==target) return true;

            if(matrix[row][column]<=target){
                low=guess+1;
            }
            else{
                high=guess-1;
            }
        }
        return false;
    }
};