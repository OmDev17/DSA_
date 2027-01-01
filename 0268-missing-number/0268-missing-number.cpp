class Solution {
public:
    int missingNumber(vector<int>& nums) {
        vector<int>freq(nums.size()+1);
        for(int i=0;i<nums.size();i++){
            freq[nums[i]]+=1;
        }
        int i;
        for(i=0;i<=nums.size();i++){
            if(freq[i]==0){
                break;
            }
        }
        return i;
    }
};