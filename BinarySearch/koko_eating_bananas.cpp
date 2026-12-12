class Solution {
public: 
   long long calhours(vector<int> & nums , int k){
        long long ans = 0;
        for(int pile : nums){
            ans += (pile + (long long)k -1)/k;
        }
        return ans;
   }
   int minimumRateToEatBananas(vector<int> nums, int h) {
       
       int low = 1;
       int high = *max_element(nums.begin() , nums.end());
       int ans =0;

       while(low <= high){
           int mid = low +(high - low)/2;

           if(calhours(nums , mid) <= h){
            ans = mid;
            high = mid -1;
           }
           else{
            low = mid+1;
           }
       }
       return ans;





    // Brute force
    //    int maxel = *max_element(nums.begin() , nums.end());

    //    for(int i =1 ; i<= maxel ; i++){
    //        if(calhours(nums , i) <= h){
    //         return i;
    //        }
    //    }
    //    return maxel;
    }
};
