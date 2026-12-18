class Solution{
  public:
    int longestNonRepeatingSubstring(string& s){
        //your code goes here

         int n = s.size();
         int len =0;

         int l =0;
         vector<int>hash(256 , -1);

         for(int r =0 ; r<n ; r++){
             if(  hash[s[r]] >= l){
               l = hash[s[r]] +1;
             }
             hash[s[r]] = r;
             len = max(len , r -l +1);
         }
         return len;



      
        // Better Approch
        // int n = s.size();
        // int len = 0;
        // int l =0 ;
        // vector<int>hash(256 , 0);

        // for(int r =0 ; r<n ; r++){

        //     while(hash[s[r]] > 0){
        //         hash[s[l]]--;
        //         l++;
        //     }
        //     hash[s[r]]++;
        //     len = max(len , r - l +1);
        // }
        //  return len;



      
        // Brute Force Approch
        // int n = s.length();
        // int len = 0;

        // for(int i =0 ; i<n ; i++){
        //     vector<int>hash(256 , 0);
        //     for(int j =i ; j<n ; j++){
        //         if(hash[s[j]] == 1)break;

        //         hash[s[j]] = 1;
        //         len = max(len , j-i +1);
        //     }
        // }
        // return len;
    }
};
