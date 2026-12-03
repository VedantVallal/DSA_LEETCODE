class Solution {
public:
    bool search(vector<int>& nums, int t) {
        int l=0,r=nums.size()-1,mid;
        while(l<=r){
            mid=l+(r-l)/2;
            if(nums[mid]==t)return true;
            if(nums[l]==nums[mid] && nums[r]==nums[mid]){
                l++;
                r--;
                continue;
            }
            if(nums[mid]>nums[r]){
                if(t>=nums[l] && t<nums[mid]){
                    r=mid-1;
                }else{
                    l=mid+1;
                }
            }else{
                if(t>nums[mid] && t<=nums[r]){
                    l=mid+1;
                }else{
                    r=mid-1;
                }
            }
        }
       return false;
        }
    
};