class Solution {
public:
    int countstudent(vector<int> &nums , int totalpage){
        int student = 1;
        long long page = 0;

        for(int i =0 ; i<nums.size() ; i++){
            if(nums[i] + page <= totalpage){
                page += nums[i];
            }
            else{
                student++;
                page = nums[i];
            }
        }
        return student;
    }
    int findPages(vector<int> &nums, int m)  {
        int n = nums.size();
        if( m > n)return -1;

        int low = *max_element(nums.begin() , nums.end());
        int high = accumulate(nums.begin() , nums.end() , 0LL);
        int ans = high;

        while(low <= high){
            int mid = low + (high - low)/2;

            if(countstudent(nums , mid) <= m){
                ans = mid;
                high = mid-1;
            }
            else{
                low = mid +1;
            }
        }
        return ans;



         // Brute Force Approch
        // long long start = *max_element(nums.begin() , nums.end());
        // long long end = accumulate(nums.begin() , nums.end() , 0LL);

        // for(int i = start ; i<=end ; i++ ){
        //     if(countstudent(nums , i) <= m){
        //         return i;
        //     }
        // }
        // return -1;
    }
    

};
