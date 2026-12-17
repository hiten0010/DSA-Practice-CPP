class Solution {
public:
    double median(vector<int> &arr1, vector<int> &arr2) {
    int n =arr1.size();
    int m = arr2.size();
    if(n >m)return median(arr2 , arr1 );
    int total = n+m;
    int left = (n + m + 1)/2;
    int low = 0;
    int high = n;

    while(low <= high){
        int cut1 = low +(high - low)/2;
        int cut2 = left - cut1;

        int l1 = (cut1 == 0) ? INT_MIN : arr1[cut1 -1];
        int l2 = (cut2 == 0) ? INT_MIN : arr2[cut2 -1];
        int r1 = (cut1 == n) ? INT_MAX : arr1[cut1];
        int r2 = (cut2 == m) ? INT_MAX : arr2[cut2];

        if(l1 <= r2 && l2 <= r1){
            if(total %2 == 1){
                return (double)max(l1 , l2);
            }
            else{
                return (double)(max(l1 , l2) + (double)min(r1 , r2))/2.0;
            }
        }
        else if(l1 > r2){
            high = cut1 -1;
        }
        else{
            low= cut1 +1;
        }
    }
    return 0.0;














    // Better Approch

    //  int n = arr1.size();
    //  int m = arr2.size();

    //  int total = n+m;

    //  int idx = (n +m) /2;
    //  int idx2 = idx -1;
    //  int el1 = -1;
    //  int el2 = -1;

    //  int i =0 , j =0 , count =0;

    //  while(i < n && j <m){
    //     int val =0;
    //     if(arr1[i] <= arr2[j]){
    //        val = arr1[i];
    //        i++;
    //     }
    //     else{
    //         val = arr2[j];
    //         j++;
    //     }
    //     if(count == idx2)el2 = val;
    //     if(count == idx)el1 = val;
    //     count++;
    //  }
     
    //  while(i <n){
    //     if(count == idx2)el2 = arr1[i];
    //     if(count == idx)el1 = arr1[i];
    //     count++;
    //     i++;
    //  }
    //  while(j <m){
    //     if(count == idx2)el2 = arr2[j];
    //     if(count == idx)el1 = arr2[j];
    //     count++;
    //     j++;
    //  }

    //   if(total %2 ==0){
    //     return (double(el1) + double(el2))/2.0;
    //   }
    //   return double(el1);





    //Brute Force Approch   
    //  int n = arr1.size();
    //  int m = arr2.size();
    //  vector<int> temp;

    //  int left1 = 0;
    //  int left2 = 0;

    //  while(left1 < n && left2 < m){
    //     if(arr1[left1] <= arr2[left2]){
    //         temp.push_back(arr1[left1]);
    //         left1++;
    //     }
    //     else{
    //         temp.push_back(arr2[left2]);
    //         left2++;
    //     }
    //  }
    //  while(left1 < n){
    //     temp.push_back(arr1[left1]);
    //     left1++;
    //  }
    //  while(left2 < m){
    //     temp.push_back(arr2[left2]);
    //     left2++;
    //  }
     
    //  int a = temp.size();
    //  if(a % 2== 0){
    //     return ((double)temp[a/2] + (double)temp[a/2-1])/2.0;
    //  }
    //  return (double)temp[a/2];
    }
};
