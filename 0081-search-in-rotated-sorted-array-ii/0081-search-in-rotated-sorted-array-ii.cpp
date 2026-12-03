class Solution {
public:
    bool search(vector<int>& nums, int t) {
       int l=0,r=nums.size()-1,mid;
       while(l<=r){
        mid=l+(r-l);
        if(nums[mid]==t)return true;
        if(nums[mid]>nums[r]){
            if(t>=nums[l]&&t<nums[mid]){
                r=mid-1;
            }else{
                l=mid+1;
            }
        }else{
            if(t>nums[mid]&&t<=nums[r]){
                l=mid+1;
            }else{
                r=mid-1;
            }
        }
       } 
       return false;
    }
};