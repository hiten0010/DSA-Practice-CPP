class Solution {
public:
   bool valid(int r , int c , char ch ,vector<vector<char> >& board ){
      int rowidx = (r /3)*3;
      int colidx = (c/3)*3;

      for(int i =0 ; i<9 ; i++){
        if(board[r][i] == ch)return false;
        if(board[i][c] == ch)return false;
        if(board[rowidx + i/3][colidx + i%3] == ch)return false;
      }
      return true;
   }
   bool solve(vector<vector<char> >& board){
     for(int r =0 ; r< 9 ; r++ ){
            for(int c =0 ; c<9 ; c++){
                if(board[r][c] == '.'){
                    for(char ch = '1' ; ch <= '9' ; ch++){
                        if(valid(r ,c , ch , board)){
                            board[r][c]= ch;

                            if(solve(board)){
                                return true;
                            }
                            board[r][c] = '.';
                        }
                    }
                    return false;
                }
            }
        }
        return true;
   }
    void solveSudoku(vector<vector<char> >& board) {
        //your code goes here
        
        solve(board);
    }
};
