class Solution{
public:
 bool searchMatrix(vector<vector<int>> &matrix, int target){
    int n = matrix.size();
    int m = matrix[0].size();

    int row = 0;
    int col = m-1;

    while(row < n && col >= 0){
        if(matrix[row][col] == target){
            return true;
        }
        else if(matrix[row][col] < target){
            row++;
        }
        else{
            col--;
        }

    }
    return false;





  // Brute force Approch
    //   int n = matrix.size();

    //   for(int i =0 ; i<n ; i++){
    //     for(int j =0 ; j< matrix[i].size() ; j++){
    //         if(matrix[i][j] == target){
    //             return true;
    //         }
    //     }
    //   }
    //   return false;
    }
};
