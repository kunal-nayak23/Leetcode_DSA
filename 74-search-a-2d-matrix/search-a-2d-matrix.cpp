class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size(); // no. of rows 
        int m=matrix[0].size();// no. of columns

        int low=0;
        int high=n-1;

        int row=0;
        // we will keep colums constant and iterate on row
        while(low<=high){
            int guess=low + (high-low)/2;
            // last occurence
            if(matrix[guess][0]<=target){
                row=guess;
                low=guess+1;
            }
            else{
                high=guess-1;
            }
        }
        // iterate through that particular row now which we found
        low=0; high=m-1;
        while(low<=high){
            int guess=low+(high-low)/2;
            if(matrix[row][guess]==target) return true;

            if(matrix[row][guess]<=target){
                low=guess+1;
            }
            else{
                high=guess-1;
            }
        }
        return false;
    }
};