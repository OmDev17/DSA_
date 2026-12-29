class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> visited;//to store number and it's index
        for(int i=0;i<nums.size();i++){
            int x=target-nums[i];
            if(visited.count(x)){
                return{visited[x],i};
            }
            visited[nums[i]]=i;

        }
        return {};

        
    }
};