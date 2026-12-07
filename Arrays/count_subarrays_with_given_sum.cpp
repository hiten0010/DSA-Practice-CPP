class Solution{
public:
    int subarraySum(vector<int> &nums, int k){
        int n = nums.size();
       
        int count = 0;
        int sum =0;
        unordered_map<int , int> mp;
         mp[0] = 1;

        for(int i =0 ; i<n ; i++){
            sum += nums[i];

            int need = sum -k;

            if(mp.find(need) != mp.end()){
                count += mp[need];
            }

            mp[sum]++;
        }
        return count;


        // Brute force Approch
        // int n = nums.size();
        // int count =0;
        // for(int i =0 ; i<n ; i++){
        //     int sum = 0;
        //     for(int j = i ; j<n ; j++){
        //         sum += nums[j];
        //         if(sum == k){
        //             count++;
        //         }
        //     }
        // }
        // return count;
    }
};
