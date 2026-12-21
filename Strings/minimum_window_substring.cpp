class Solution {
public:
    string minWindow(string s, string t) {
         //your code goes here

         int n = s.size();
         int m = t.size();
         if(m > n)return "";
         vector<int>hash(256,0);
         for(int i =0; i<m; i++){
              hash[t[i]]++;
         }

         int r=0;
         int l =0;
         int minlen =INT_MAX;
         int idx = -1;
         int count =0;
         while(r < n){
            if(hash[s[r]] > 0)count++;
            hash[s[r]]--;

            while(count == m){
                if(r -l +1 < minlen){
                    minlen = r-l+1;
                    idx = l;
                } 

                hash[s[l]]++;
                if(hash[s[l]] >0)count--;
                l++;
            }
            r++;
         }
         return (idx == -1 ? "" : s.substr(idx , minlen)) ;


        // Brute Force Approch
        //  int n = s.size();
        //  int m = t.size();

        //  int minlen =INT_MAX;
        //  int idx = -1;

        //  for(int i =0 ; i<n ; i++){
        //     vector<int>hash(256,0);
        //     for(int k =0 ; k<m; k++){
        //         hash[t[k]]++;
        //     }
        //     int count =0;
        //     for(int j =i ; j<n ; j++){
        //          if(hash[s[j]] > 0)count++;
        //          hash[s[j]]--;

        //          if(count == m){
        //             if( j -i+1 < minlen){
        //                 minlen = j-i+1;
        //                 idx =i;
        //             }
        //             break;
        //          }
        //     }
        //  }
        //  return idx == -1 ? "" : s.substr(idx , minlen);
    }
};
