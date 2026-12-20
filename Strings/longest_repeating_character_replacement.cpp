class Solution {
public:
    int characterReplacement(string s, int k) {
        //your code goes here

        int n = s.size();
        int l =0;
        int r =0;
        int maxlen =0;
        int freq =0;
        int hash[26] ={0};

        while(r <n){
            hash[s[r] -'A']++;
            freq = max(freq , hash[s[r]-'A']);

            if((r-l+1) - freq >k){
                hash[s[l]-'A']--;
                l++;
            }

            if((r-l+1)-  freq <= k){
                maxlen = max(maxlen , r-l+1);
            }
            r++;
        }
        return maxlen;







        // Brute Force
        // int n = s.size();
        // int maxlen = 0;

        // for(int i =0 ; i<n ; i++){
        //     int freq =0;
        //     int hash[26]= {0};
        //     for(int j =i ; j<n ; j++){
        //         hash[s[j] -'A']++;
        //         freq = max(freq , hash[s[j] - 'A']);

        //         int check = (j -i+1) - freq;
        //         if(check <= k){
        //             maxlen = max(maxlen , j-i+1);
        //         }
        //         else{
        //             break;
        //         }
        //     }
        // }
        // return maxlen;
      
    }
};
