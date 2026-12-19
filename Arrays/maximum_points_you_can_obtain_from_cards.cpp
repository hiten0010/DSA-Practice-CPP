class Solution{
  public:
    int maxScore(vector<int>& cardScore , int k){
        //your code goes here
        int n = cardScore.size();
        int maxsum =0;
        int lsum =0; 
        int rsum =0;

        for(int i =0 ; i<k ; i++){
            lsum += cardScore[i];
        }

        maxsum = lsum;

        int r = n-1;

        for(int j = k-1 ; j >= 0 ; j--){
            lsum -= cardScore[j];
            rsum += cardScore[r];
            r--;

            maxsum = max(maxsum , lsum + rsum);
        }

        return maxsum;



         // Brute force Approch
        // int n = cardScore.size();
        // int maxsum = 0;
        // for(int i = 0 ; i<=k ; i++){
        //    int sum =0;
        //     for(int j =0 ; j<i ; j++){
        //         sum += cardScore[j];
        //     }
        //     int r = k -i;
        //     for(int a = 0 ; a < r; a++ ){
        //         sum += cardScore[n-1 -a];
        //     }
        //     maxsum = max(maxsum , sum);
        // }
        // return maxsum;
    }
};
