class Solution {
public:
    bool search(vector<int>& nums, int t) {
        for(int val:nums){
            if(val==t)return true;
        }
       return false;
    }
};