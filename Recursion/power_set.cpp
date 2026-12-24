class Solution {
public:	
    void solve(int idx , vector<vector<int>> & ans , vector<int> & subset , vector<int> & nums){
        if(idx == nums.size()){
            ans.push_back(subset);
            return;
        }

        solve(idx +1 , ans , subset , nums);

        subset.push_back(nums[idx]);
        solve(idx +1 , ans , subset , nums);
        subset.pop_back();
    }
    vector<vector<int> > powerSet(vector<int>& nums) {
        //your code goes here
        vector<vector<int>> ans;
        vector<int> subset;
        solve(0 , ans , subset , nums);
        return ans;




        // Bit Approch
        // int n = nums.size();
        // int toalSubset = 1 << n;
        // vector<vector<int>> ans;

        // for(int i =0 ; i<toalSubset; i++){
        //     vector<int> subset;
        //     for(int j =0 ; j<n ; j++){
        //         if( i & (1 << j )){
        //             subset.push_back(nums[j]);
        //         }
        //     }
        //     ans.push_back(subset);
        // }
        // return ans;
    }
};
};
