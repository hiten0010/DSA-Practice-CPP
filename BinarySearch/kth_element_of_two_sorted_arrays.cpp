class Solution {
public:
    int kthElement(vector<int> &a, vector<int>& b, int k) {
        int n = a.size();
        int m = b.size();    
        if(n > m){
            return kthElement(b , a , k);
        }
        int low = max(0 , k-m);
        int high = min(k , n);
        while(low <= high ){
            int cnt1 = low + (high - low)/2;
            int cnt2 = k - cnt1;

            int l1 = (cnt1 == 0) ? INT_MIN : a[ cnt1 -1];
            int l2 = (cnt2 == 0) ? INT_MIN : b[cnt2 -1];
            int r1 = (cnt1 == n) ? INT_MAX : a[cnt1];
            int r2 = (cnt2 == m) ? INT_MAX : b[cnt2];

            if(l1 <= r2 && l2 <= r1){
                return max(l1 , l2);
            }
            else if(l1 > r2){
                high = cnt1 -1;
            }
            else{
                low  = cnt1 +1;
            }
        }
        return -1;





     // Better Apprcoh    
    // int n = a.size();
    // int m = b.size();
    // int left1 = 0;
    // int left2 = 0;
    // int count =0;

    // while(left1 < n && left2 <m){
    //     int val =0;
    //     if(a[left1] <= b[left2]){
    //          val = a[left1];
    //          left1++;
    //     }
    //     else{
    //         val = b[left2];
    //         left2++;
    //     }
    //     count++;
    //     if(count == k){
    //         return val;
    //     }
    // }

    // while(left1 <n){
    //     count++;
    //     if(count == k)return a[left1];
    //     left1++;
    // }
    // while(left2 <m){
    //     count++;
    //     if(count == k)return b[left2];
    //     left2++;
    // }
    // return -1;









    
    //Brute Force approch


    //   vector<int> temp;  
    //   int n = a.size();
    //   int m = b.size();

    //   int left1 = 0;
    //   int left2 =0;

    //   while(left1 < n && left2 < m){
    //       if(a[left1] <= b[left2]){
    //         temp.push_back(a[left1]);
    //         left1++;
    //       }
    //       else{
    //         temp.push_back(b[left2]);
    //         left2++;
    //       }
    //   }

    //   while(left1 < n){
    //      temp.push_back(a[left1]);
    //      left1++;
    //   }
    //   while(left2 < m){
    //     temp.push_back(b[left2]);
    //     left2++;
    //   }

    //   return temp[k-1];
  }
};
