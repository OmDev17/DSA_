class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int n=nums.size();
        if(n<2){
            return 0;
        }
        sort(nums.begin(),nums.end());
        int diff=0;
        for(int i=0;i<nums.size()-1;i++){
            int curr=abs(nums[i]-nums[i+1]);
            if(curr>diff){
                diff=curr;
            }
        }
        return diff;
    }
};