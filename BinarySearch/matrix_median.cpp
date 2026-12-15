class Solution{
public:
    int check(vector<int> &nums , int a ){
        int low = 0;
        int high = nums.size() -1;
        int ans = nums.size();      
        while(low <= high){
            int mid = low + (high - low)/2;
            
            if(nums[mid] > a){
                ans = mid;
                high = mid -1;
            }
            else{
                low = mid +1;
            }
        }
        return ans;
    }
    int countno(vector<vector<int>> &mat , int a){
        int count =0;
        for(int i =0 ; i<mat.size() ; i++){
            count += check(mat[i] , a);
        }
        return count;
    }
    int findMedian(vector<vector<int>>&matrix) {
             int n = mat.size();
        int m = mat[0].size();    
        int total = n*m ;
        int req = total/2;
        
        int low = INT_MAX;
        int high = INT_MIN;
        
        for(int i =0 ; i<n ; i++){
            low = min(low , mat[i][0]);
            high = max(high , mat[i][m-1]);
        }
        int ans = 0;
        while(low <= high){
            
            int mid = low + (high - low)/2;         
            int count = countno(mat , mid);
            
            if(count > req){
                ans = mid;
                high = mid -1;
            }
            else{
                low = mid +1;
            } 
        }
        return ans;
        


     // Brute Force approch
    //   vector<int> temp;
    //     for(auto row : mat){
    //         for(int col : row){
    //             temp.push_back(col);
    //         }
    //     }
    //     sort(temp.begin() , temp.end());
    //     return temp[temp.size() /2];
    }
};
