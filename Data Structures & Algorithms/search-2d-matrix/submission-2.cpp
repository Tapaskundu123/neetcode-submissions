class Solution {
public:
bool searchMatrix(vector<vector<int>>& matrix, int target) {


int start = 0;
    int end = matrix.size() - 1;

    int rawIdx = 0;

    // Binary search on first column
    while(start <= end) {

        int mid = start + (end - start) / 2;

        if(matrix[mid][0] == target) {
            return true;
        }
        else if(matrix[mid][0] < target) {
            rawIdx = mid;
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }

    // Binary search inside the identified row
    int k = 0;
    int j = matrix[0].size() - 1;

    while(k <= j) {

        int mid = k + (j - k) / 2;

        if(matrix[rawIdx][mid] == target) {
            return true;
        }
        else if(matrix[rawIdx][mid] < target) {
            k = mid + 1;
        }
        else {
            j = mid - 1;
        }
    }

    return false;
}

};