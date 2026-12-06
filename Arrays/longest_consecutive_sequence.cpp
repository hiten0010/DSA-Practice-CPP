class Solution {
public:

    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(n == 0)return 0;

        unordered_set<int> st;

        for(int i =0 ; i<n ; i++){
            st.insert(nums[i]);
        }

        int longest = 1;

        for( auto it : st){
            

            if(st.find(it -1) == st.end()){
                int count = 1;
                int x = it;

                while(st.find(x +1) != st.end()){
                    count++;
                    x++;
                }

                longest = max(longest , count);
            }
            
        }
        return longest;






        // Better Approch
        // int n = nums.size();

        // if(n==0){
        //    return 0;
        // }

        // sort(nums.begin() , nums.end());
        // int prev = INT_MIN;
        // int count  =0;
        // int longest = 1;

        // for(int i =0 ; i<n ; i++){
        //     if(nums[i] - 1 == prev ){
        //         count++;
        //         prev = nums[i];
        //     }
        //     else if(nums[i] != prev){
        //         count = 1;
        //         prev = nums[i];
        //     }

        //     longest = max(longest , count);
        // }

        // return longest;




        //Brute Force approch
        // int n = nums.size();
        // if(n == 0)return 0;

        // int longest = 1;

        // for(int i =0 ; i<n ; i++){
        //     int count = 1;
        //     int x = nums[i];
        //     while(linerserach(nums, x+1)){
        //         count++;
        //         x++;
        //     }
        //     longest = max(longest , count);
        // }
        // return longest;
    }
};
// bool linerserach(vector<int> & nums, int target){
    //     for(int i =0 ; i<nums.size() ; i++){
    //        if(nums[i] == target){
    //         return true;
    //        }
    //     }
    //     return false;
    // }
