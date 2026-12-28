class Solution {
public:
    bool solve( int idx , int r , int c, vector<vector<char> >& board, string word){
        if(idx == word.size()){
            return true;
        }

        if(r < 0 || c <0 || r >= board.size() || c >= board[0].size() || board[r][c] != word[idx]){
            return false;
        }

       char temp = board[r][c];
       board[r][c] = '#';

       bool check = solve(idx +1 , r +1 , c , board , word) || solve(idx +1 , r -1 , c , board , word) || solve(idx +1 , r  , c +1 , board , word) || solve(idx +1 , r  , c -1, board , word);

       board[r][c] = temp;
       return check;
    }
    bool exist(vector<vector<char> >& board, string word) {
        //your code goes here
        int n = board.size();
        int m = board[0].size();
        for(int i =0 ; i<n ; i++){
            for(int j =0 ; j<m ; j++){
                if(board[i][j] == word[0]){
                    if(solve(0 , i , j , board , word)){
                        return true;
                    }
                }
            }
        }
        return false;
    }
};
