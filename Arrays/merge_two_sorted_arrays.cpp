class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {

        int i =m-1;
        int j = n-1;

        int a = m + n-1;

        while(i >= 0 && j >= 0 ){
            if(nums1[i] > nums2[j]){
                nums1[a] = nums1[i];
                a--;
                i--; 
            }
            else{
                nums1[a] = nums2[j];
                a--;
                j--;
            }
        }
        
        while(j >=0){
           nums1[a] = nums2[j];
           j--;
           a--;
        }


   
        // Better Approch
        // vector<int> temp;
        // int i = 0;
        // int j =-0;

        // while(i < m && j <n){
        //     if(nums1[i] <= nums2[j]){
        //         temp.push_back(nums1[i++]);
        //     }
        //     else{
        //         temp.push_back(nums2[j++]);
        //     }
        // }

        // while(i <m){
        //      temp.push_back(nums1[i++]);
        // }
        // while(j <n){
        //      temp.push_back(nums2[j++]);
        // }
        
        // for(int k =0 ; k<m+n ; k++){
        //     nums1[k] = temp[k];
        // }





        //Brute force Approch
        // for(int i =0 ; i< n ; i++){
        //     nums1[m +i] = nums2[i];
        // }
       // sort(nums1.begin() , nums1.end());



    }
};
