class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        while(k--){
            int i=0;
            vector<int>updated=nums;
            while(i<nums.size()){
                if(i>0){
                    if(nums[i]>nums[i-1]){
                        updated[i]=updated[i]+1;
                    }
                }
                if(i<nums.size()-1){
                    if(nums[i]<=nums[i+1]){
                        updated[i]=updated[i]-1;
                    }
                }
                i++;
            }
            nums=updated;
        }
        return nums;
    }
};