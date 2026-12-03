class Solution
{
public:
    int trap(vector<int> &height){

        int n = height.size();

        int l = 0;
        int r = n-1;
        int totalwater = 0;
        int leftmax = 0;
        int rightmax =0;

        while(l < r){
            if(height[l] <= height[r]){
                if(height[l] >= leftmax){
                   leftmax = height[l];
                }
                else{
                    totalwater += leftmax - height[l];
                }
                l++;
            }
            else{
                if(height[r] >= rightmax){
                    rightmax = height[r];
                }
                else{
                    totalwater += rightmax - height[r];
                }
                r--;
            }
        }
        return totalwater;
       

  // Better Approch
    //    int n = height.size();

    //    vector<int> prefixmax(n), suffixmax(n);
       
    //    prefixmax[0] = height[0];
    //    for(int i =1 ; i<n ; i++){
    //       prefixmax[i] = max(prefixmax[i-1] , height[i]);
    //    }

    //    suffixmax[n-1] = height[n-1];
    //    for(int j = n-2 ; j >=0 ; j--){
    //     suffixmax[j] = max(suffixmax[j+1] , height[j]);
    //    }
    //    int totalwater =0;
    //    for(int k =0 ; k<n ; k++){
    //       totalwater += min(prefixmax[k] , suffixmax[k]) - height[k];
    //    }
       
    //    return totalwater;


      
        // Brute force Approch 
      
        // int n = height.size();
        // int totalwater = 0;
        // for(int i =0; i<n ; i++){
        //     int leftmax = 0;
        //     int rightmax =0;

        //     for(int j = 0; j<= i ; j++){
        //         leftmax = max(leftmax , height[j]);
        //     }

        //     for(int k = i; k< n ; k++){
        //         rightmax = max(rightmax , height[k]);
        //     }
            
        //     totalwater += min(leftmax , rightmax) - height[i];

        // }
        // return totalwater;
    }
};
