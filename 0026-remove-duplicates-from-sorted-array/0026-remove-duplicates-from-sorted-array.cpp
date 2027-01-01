class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.size()<=1){
        return nums.size();
    }
    int k=1;
    for(int r=1;r<nums.size();r++){
        if(nums[r]!=nums[k-1]){
            nums[k]=nums[r];
            k++;
        }
    }
    return k;

    }
};