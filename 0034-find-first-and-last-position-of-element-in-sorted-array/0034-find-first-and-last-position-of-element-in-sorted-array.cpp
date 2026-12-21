class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int>result;
        int first = -1;
        int second = -1;
        if(!nums.empty()){
            
            int low = 0, high = nums.size() - 1;
            while (low <= high) {
                int mid = low + (high - low) / 2;
                if (nums[mid] < target) {
                    low = mid + 1;
                } else if (nums[mid] > target) {
                    high = mid - 1;
                } else {
                    first = mid;     
                    high = mid - 1; 
                }
            }
            
            low = 0, high = nums.size() - 1;
            while (low <= high) {
                int mid = low + (high - low) / 2;
                if (nums[mid] < target) {
                    low = mid + 1;
                } else if (nums[mid] > target) {
                    high = mid - 1;
                } else {
                    second = mid;     
                    low = mid +1; 
                }
            }
        }
        result.push_back(first);
        result.push_back(second);
        return result;

    }
};