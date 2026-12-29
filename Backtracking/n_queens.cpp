class Solution {
public:

   void solve(int r , int n , vector<vector<string>> & ans , vector<string> & board, vector<int> &col , vector<int> &maindgl, vector<int>& antidgl){
      if(r == n){
        ans.push_back(board);
        return;
      }

      for(int c =0 ; c<n ; c++){
        if(col[c] == 0 && maindgl[r-c + n-1] ==0 && antidgl[r+c] == 0){
            board[r][c] = 'Q';
            col[c] = 1;
            maindgl[ r- c + n-1] = 1;
            antidgl[r +c] = 1;

            solve(r+1 , n , ans , board , col , maindgl , antidgl);
            
            board[r][c] = '.';
            col[c] = 0;
            maindgl[ r- c + n-1] = 0;
            antidgl[r +c] = 0;

        } 
      }
   }
    vector<vector<string> > solveNQueens(int n) {
        //your code goes here
        vector<vector<string>> ans;
        vector<string> board( n , string(n , '.'));

        vector<int>col(n , 0);
        vector<int>maindgl(2 *n -1 , 0);
        vector<int> antidgl(2*n -1 , 0);
        solve(0 , n , ans , board , col , maindgl , antidgl);
        
        return ans;

    }

};
