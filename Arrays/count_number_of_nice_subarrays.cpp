class Solution {
public:

    int countit(vector<int> & nums , int k){
        int n = nums.size();
        if( k <0)return 0;

        int l =0;
        int r=0;
        int count =0;
        int sum =0;

        while(r <n){
            if(nums[r] %2 == 1){
                sum++;
            }

            while(sum > k){
                if(nums[l] % 2 == 1){
                    sum--;
                }
                l++;
            }

            if( sum <= k){
                count += r-l+1;
            }
            r++;
        }
        return count;
    }
    int numberOfOddSubarrays(vector<int>& nums, int k) {
        //your code goes here

        return countit(nums , k) - countit(nums , k-1);





        //Brute Force Approch
        // int n = nums.size();
        // int count =0;

        // for(int i =0 ; i<n ;i++){
        //     int sum =0;
        //     for(int j =i ; j<n ; j++){
        //         if(nums[j] %2 == 1)sum++;

        //         if( sum == k){
        //             count++;
        //         }
        //         if(sum > k){
        //             break;
        //         }
        //     }
        // }
        // return count;
    }
};
