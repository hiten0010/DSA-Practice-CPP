class Solution {
public:
    int findPeakElement(vector<int> &arr) {
        int n = arr.size();
        
        if(n == 1)return 0;
        if(arr[0] > arr[1])return 0;
        if(arr[n-1] > arr[n-2])return n-1;


        int left = 1;
        int right = n-2;

        while(left <= right){
            int mid = left + (right - left)/2;

            if(arr[mid] > arr[mid -1] && arr[mid] > arr[mid+1]){
                return mid;
            }

            else if( arr[mid] > arr[mid -1]){
                left = mid+1;
            }
            else{
                right = mid-1;
            }
        }
        return -1;








    //   int n = arr.size();

    //   for(int i =0 ; i<n ; i++){

    //     bool left = (i == 0) || arr[i] > arr[i-1];
    //     bool right = (i == n-1) || arr[i] > arr[i +1];

    //     if(left && right){
    //         return i;
    //     }
    //   }
    //   return -1;
    }
};
