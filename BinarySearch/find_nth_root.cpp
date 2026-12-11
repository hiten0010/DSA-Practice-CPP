class Solution {
public:
int check(int n , int m ,int mid){
        long long ans =1;
        for(int i =1 ;i<=n ; i++){
            ans *= mid;
            if(ans > m)return 2;
        }
        if(ans == m)return 1;
        
        return 0;
    }
  int NthRoot(int N, int M) {
    int low =1;
    int hgh = M;
            if(m==0)return 0;
        
        while(low <= high){
            int mid = low + (high - low)/2;
            
            int ans =check(n , m , mid);
            
            if(ans == 1){
                return mid;
            }
            else if(ans == 2){
                high = mid-1;
            }
            else{
                low = mid+1;
            }
            
        }
        return -1;

    // Brute force Approch
    //    for(int i  = 1; i<=M ; i++){
    //     long long val = 1;
    //     for(int j =1 ; j<=N ; j++){
    //         val *= i;
    //         if(val > M)break;
    //     }
    //     if(val == M)return i; 
    //      if(val > M)break;
    //    }
    //    return -1; 
    }
};
