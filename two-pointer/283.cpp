
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        
        int len=nums.size(),zeros=0,i;

        for(i=0;i<len;i++){
            if(!nums[i]){
                zeros++;
            }
            else{
                swap(nums[i],nums[i-zeros]);
            }
        }

    }
};

