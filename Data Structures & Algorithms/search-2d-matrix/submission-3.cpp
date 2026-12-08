class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        
    // let use assume it is a 1D array of total m*n size

        int m= matrix.size();
        int n= matrix[0].size();

        int start= 0;
        int end= m*n-1;


        while(start<=end){

            int mid= start+ (end-start)/2;

              // Convert 1D index into 2D coordinates
             int row = mid / n;
             int col = mid % n;

            if(matrix[row][col]==target){
                return true;
            }

            else if(matrix[row][col]<target){

                start= mid+1;
            }
            else
                end= mid-1;
        }

        return false;
    }
};
