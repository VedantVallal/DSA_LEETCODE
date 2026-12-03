class Solution {
public:
    bool search(vector<int>& nums, int t) {
        for(int i=0;i<nums.size();i++){
            for(int j=0;j<nums.size();j++){
                if(nums[i]==t){
                    return true;
                }
            }
        }
       return false;
    }
};