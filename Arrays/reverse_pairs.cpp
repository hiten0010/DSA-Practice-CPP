class Solution {
public:
    void merge(vector<int> & nums , int low , int mid , int high){
        int left = low;
        int right = mid+1;
        vector<int> temp;

        while(left <= mid && right <= high){
            if(nums[left] <= nums[right]){
                temp.push_back(nums[left++]);
            }
            else{
                temp.push_back(nums[right++]);
            }
        }
        while(left <= mid){
            temp.push_back(nums[left++]);
        }
        while(right <= high){
            temp.push_back(nums[right++]);
        }

        for(int i = low ; i<=high ; i++){
            nums[i] = temp[i - low];
        }
    }
    int countPairs(vector<int> & nums , int low , int mid , int high){
        int right = mid+1;
        int cnt = 0;

        for( int i = low ; i<= mid ; i++){
            while(right <= high && (long long)nums[i] > 2LL *nums[right]){
                right++;
            }
             cnt += right - (mid +1);
        }
        return cnt;
    }
    int mergeSort(int low , int high ,vector<int>& nums ){
        int cnt = 0;
        if(low >= high){
            return cnt;
        }
        int mid = low + (high - low)/2;

        cnt += mergeSort(low , mid , nums);
        cnt += mergeSort(mid+1 , high , nums);
        cnt += countPairs(nums , low , mid , high);
        merge(nums , low , mid , high);
        return cnt;
    }
    int reversePairs(vector<int>& nums) {
        int n = nums.size();
        return mergeSort( 0 , n-1 , nums);
        



        // int n = nums.size();
        // int count = 0;
        // for(int i =0 ; i<n ; i++){
            
        //     for(int j  = i +1 ; j<n ; j++){
        //         if(nums[i] > 2LL *nums[j]){
        //             count++;
        //         }
        //     }
        // }
        // return count;
    }
};
