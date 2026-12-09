class Solution {
public:
    bool searchInARotatedSortedArrayII(vector<int> &nums, int k)  {

        int n = nums.size();
        int left =0;
        int right = n-1;

        while(left <= right){
            int mid = left + (right - left)/2;

            if(nums[mid] == k){
                return true;
            }

            if(nums[left] == nums[mid] && nums[mid] == nums[right]){
                left++;
                right--;
                continue;
            }

            if(nums[left] <= nums[mid]){
                if(nums[left] <= k && k <= nums[mid]){
                    right = mid-1;
                }
                else{
                    left = mid+1;
                }
            }
            else{
                if(nums[mid] <= k && k <= nums[right]){
                    left = mid+1;
                }
                else{
                    right = mid -1;
                }
            }
        }
        return false;






    // Brute force Approch
    //   int n = nums.size();
    //   for(int i =0 ; i<n ; i++){
    //       if(nums[i] == k){
    //         return true;
    //       }
    //   }
    //   return false;
    }
};
