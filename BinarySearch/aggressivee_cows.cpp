class Solution {
public:
   bool check(vector<int> & nums , int k , int dis){
       int cow =1;
       int last = nums[0];
       for(int i =1 ; i<nums.size() ; i++){
        if(nums[i] - last >= dis){
            cow++;
            last = nums[i];
            if(cow >= k)return true;
        }
       }
       return false;   
       }
    int aggressiveCows(vector<int> &nums, int k) {
        int n = nums.size();
        sort(nums.begin() , nums.end());
        int low =1;
        int high = nums[n-1]- nums[0];
        int ans =0;
        while(low <= high){

            int mid = low + (high - low)/2;

            if(check(nums, k , mid)){
                ans = mid;
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
        return ans;






         // Brute force approch
        // int n = nums.size();
        // sort(nums.begin() , nums.end());
        // int limit = nums[n-1] - nums[0];
        // int ans = 1;
        // for(int i =1 ;i<=limit ; i++){
        //     if(check(nums , k , i)){
        //         ans = i;
        //     }
        //     else{
        //         break;
        //     }
        // }
        // return ans;
        
    }
};
