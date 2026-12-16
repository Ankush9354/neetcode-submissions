class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int m = nums.size();

       sort(nums.begin(),nums.end());
       
       for(int i=1;i<m;i++){
         if(nums[i-1] == nums[i]) return nums[i];
       } 

       return -1;
    }
};
