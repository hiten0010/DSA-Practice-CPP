class Solution {
public:
    int numberOfSubstrings(string s) {
        //your code goes here
        int n = s.size();
        int last[3] = {-1,-1 , -1};
        int count =0;

        for(int i =0 ; i<n ; i++){
            last[s[i] -'a'] = i;

            if(last[0] != -1 && last[1] != -1 && last[2] != -1){
                count += 1 + min({last[0] , last[1] , last[2]});
            }
        }
        return count;








        // Brute Force Approch
      
        // int n = s.size();
        // int count =0;
        // for(int i =0 ; i<n ; i++){
        //     int hash[3] ={0};
        //     for(int j =i ; j<n ; j++){
        //         hash[s[j] -'a'] =1;

        //         if(hash[0] + hash[1] + hash[2] == 3){
        //             count += n-j;
        //             break;
        //         }


        //     }
        // }
        // return count;
    }
};
